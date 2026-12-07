# Dino Crisis 2 — descompilación (PAL, SLES-03225)

La idea de este proyecto es intentar llevar Dino Crisis 2 de PlayStation a plataformas actuales, pero para llegar ahí primero hay que entender y reconstruir lo que hacía el juego original. Estoy trabajando con la versión PAL y su ejecutable, intentando que el código en C reproduzca el original.

Todavía no es un port jugable para el navegador. Hay trabajo hecho en extracción, desensamblado, recompilación e identificación de funciones, y queda bastante por reconstruir. El repositorio no incluye el juego ni sus recursos: cada uno necesita su propia copia y genera los archivos en local.


Reconstrucción del código fuente del ejecutable de Dino Crisis 2 para PlayStation,
con el objetivo final de portarlo a plataformas modernas (navegador vía WebAssembly)
y poder mejorar gráficos y jugabilidad.

## Por dónde empezaría

El recorrido del repositorio empieza en la preparación del disco PAL y sigue por los símbolos, la extracción y la comprobación de la recompilación. Si quieres saber cuánto está reconstruido, baja a la lista de funciones identificadas. Para reproducir el trabajo hace falta tu propia copia del disco.

## Regla del proyecto: trae tu propio disco

Este repositorio **no contiene ni contendrá** nada del juego: ni la imagen del disco,
ni archivos extraídos, ni el desensamblado, ni binarios compilados (ver `.gitignore`).
Cada persona necesita su propia copia del juego; todo lo derivado de ella se genera
en local. Cualquier port futuro debe seguir el mismo modelo: el jugador carga su disco
y los recursos se extraen en su máquina/navegador, nunca se sirven desde un servidor.

## Estado

| Hito | Estado |
|---|---|
| Extracción del sistema de archivos del disco | ✅ `tools/extract_iso.py` |
| Desensamblado del ejecutable principal con splat | ✅ 1.452 funciones |
| Recompilación idéntica byte a byte (`make` → `OK`) | ✅ |
| Librerías de Sony identificadas por firma | ✅ 723 símbolos (`tools/match_psyq.py`) |
| Código del juego separado en C (`src/game.c`) con el compilador original | ✅ gcc 2.95.2 + maspsx |
| Funciones del juego en C idénticas al original | 🟡 154 de 937 (16 %) |
| Funciones en C pendientes de ajuste fino (`NON_MATCHING`) | 2 (`Flag_Set`, `Flag_Check`) |
| Overlays (`BIN/*.BIN`, `PSX/BIN/ST*.BIN`) | ⏳ |
| Capa de plataforma moderna (GPU/SPU/CD/mando) y build nativo/WebAssembly | ⏳ |

## Requisitos (macOS)

```bash
brew install mipsel-linux-gnu-binutils python@3.12
```

```bash
python3.12 -m venv .venv && .venv/bin/pip install -r requirements.txt
```

Compiladores (decompals/old-gcc). El juego se compiló con **gcc 2.95.2**, que solo existe como
binario de Linux (i386): se ejecuta dentro de la máquina virtual de colima mediante
`tools/cc1-vm.sh`. Del gcc 2.8.1 nativo de macOS solo se usa el preprocesador (`cpp`).

```bash
mkdir -p tools/old-gcc/2.8.1 && curl -sL https://github.com/decompals/old-gcc/releases/download/0.17/gcc-2.8.1-psx-macos.tar.gz | tar xz -C tools/old-gcc/2.8.1
```

```bash
mkdir -p tools/old-gcc/2.95.2-linux && curl -sL https://github.com/decompals/old-gcc/releases/download/0.17/gcc-2.95.2-psx.tar.gz | tar xz -C tools/old-gcc/2.95.2-linux
```

La máquina virtual tiene que estar encendida para compilar C (`colima stop` la apaga):

```bash
colima start
```

```bash
git clone --depth 1 https://github.com/mkst/maspsx tools/maspsx
```

decomp-permuter (y el `objdump` de MIPS big-endian que necesita):

```bash
git clone --depth 1 https://github.com/simonlindholm/decomp-permuter tools/permuter
```

```bash
brew install mips-linux-gnu-binutils
```

Base de firmas de las librerías PsyQ (solo para `tools/match_psyq.py`):

```bash
git clone --depth 1 https://github.com/lab313ru/psx_psyq_signatures tools/psyq_sigs
```

## Preparación

1. Copia la imagen de tu disco (`.bin` + `.cue`, pista de datos en MODE2/2352) en `disc/`.
2. Extrae el sistema de archivos y el ejecutable:

```bash
python3 -I tools/extract_iso.py "disc/<pista 1>.bin" extracted
```

```bash
mkdir -p baserom && cp extracted/SLES_032.25 baserom/
```

3. Desensambla y comprueba que la recompilación es idéntica:

```bash
make setup
```

```bash
make
```

`make` debe terminar con `build/SLES_032.25: OK`. Si después de un cambio sale
`FAILED`, el binario ya no coincide con el original.

## Carpeta en iCloud

Si el proyecto está dentro de una carpeta sincronizada con iCloud (Documentos, Escritorio),
iCloud crea copias tipo `archivo 2.s` al regenerar miles de archivos y rompe el build. Por eso
`asm`, `build`, `nonmatchings`, `disc`, `extracted`, `baserom` y `.venv` son enlaces a carpetas
`*.nosync`, que iCloud no sincroniza. `make setup` corrige las rutas que splat escribe en el
script del enlazador.

## Descompilación automática por lotes

```bash
.venv/bin/python tools/batch_decomp.py --max-size 0x1000
```

Para cada función todavía en ensamblador genera C con m2c (probando varios ajustes y
variantes de signo), lo compila por separado con el compilador original y solo lo acepta si
las instrucciones son idénticas. Después compila el ejecutable entero y, si algo no cuadra,
devuelve a ensamblador la función culpable; si no puede señalar a ninguna, restaura
`src/game.c` e `include/game.h` desde `build/*.prev`. Con `--dry-run` solo informa.

El C que sale de aquí es "en bruto": `M2C_FIELD(ptr, tipo, desplazamiento)` marca accesos a
estructuras aún sin identificar, y los nombres son `func_XXXXXXXX` / `D_XXXXXXXX`.

## Cómo descompilar una función a mano

1. Elige una función de `src/game.c` que aún sea `INCLUDE_ASM(...)`.
2. Saca un primer borrador en C con m2c:

```bash
.venv/bin/python -m m2c.main --target mipsel-gcc-c asm/nonmatchings/game/func_XXXXXXXX.s
```

3. Sustituye la línea `INCLUDE_ASM` por el C, ajusta tipos y declaraciones, y ejecuta `make`.
4. Si sale `FAILED`, compara el ensamblador original con el tuyo:

```bash
tools/funcdiff.sh func_XXXXXXXX
```

5. Si no consigues que coincida, prueba el permutador, que muta el C automáticamente:

```bash
tools/permute_setup.sh func_XXXXXXXX mi_borrador.c
```

```bash
.venv/bin/python tools/permuter/permuter.py nonmatchings/func_XXXXXXXX -j8
```

   Y si aun así no sale, deja el C dentro de `#ifdef NON_MATCHING ... #else INCLUDE_ASM(...) #endif`
   para no romper el build.
6. Cuando sepas qué hace una función o variable, ponle nombre en `symbol_addrs.txt`,
   ejecuta `make setup` (regenera `asm/`, nunca toca `src/`) y renómbrala también en `src/`.

## Estructura

- `dc2.yaml` — configuración de splat (mapa de segmentos del ejecutable).
- `symbol_addrs.txt` — nombres de funciones y variables conforme se identifican.
- `Makefile` — ensamblado, enlace y comprobación SHA-1 (`checksum.sha1`).
- `tools/extract_iso.py` — extractor ISO9660 para imágenes MODE2/2352 (conserva XA/STR en crudo).
- `tools/scan_exe.py` — mapa aproximado de código/datos de un PS-X EXE.
- `tools/mkexe.py` — rellena la imagen enlazada a múltiplo de 2 KiB.
- `tools/match_psyq.py` — localiza las librerías PsyQ en el ejecutable mediante firmas.
- `tools/funcdiff.sh` — compara una función del original con la reconstruida.
- `tools/batch_decomp.py` — descompilación automática por lotes (m2c + verificación).
- `tools/check_funcs.py` — lista las funciones cuyo código difiere del original tras `make`.
- `tools/permute_setup.sh` — prepara una función para decomp-permuter.
- `tools/cc1-vm.sh` — ejecuta el `cc1` de Linux dentro de colima.
- `include/game.h` — declaraciones compartidas (tipos, variables, prototipos).
- `include/m2c_macros.h` — macros para el C en bruto generado por m2c.
- `src/game.c` — el código del juego (C ya descompilado + `INCLUDE_ASM` para el resto).
- `include/labels.inc` — macros de ensamblador; `jlabel` es global para que las tablas de salto
  de `asm/data/9C4.rodata.s` alcancen las funciones incluidas con `INCLUDE_ASM`.

## Datos técnicos del ejecutable

- `SLES_032.25`, compilado el 24 de octubre de 2000 (`CAPCOM-Oct 24 2000-13:27:25-CAPCOM`).
- Librerías PsyQ de 1997–98 (`sys.c 1.140 1998/01/12`, `bios.c 1.86 1997/03/28`); las firmas
  que mejor encajan son las de PsyQ 4.6–4.7.
- Compilado con gcc 2.95.2 (`-O2 -G0`, sin `$gp`). Pista clave: al leer una variable global,
  el original carga la parte alta de la dirección en otro registro (`lui $v1` + `lw $v0`), cosa
  que 2.7.2 y 2.8.1 no hacen. Con 2.95.2 el descompilador por lotes encuentra 14 veces más
  coincidencias que con 2.8.1.
- Carga en `0x80018000`, punto de entrada `0x8001B3B8`, `$gp = 0x800A7100`.

| Rango | Contenido |
|---|---|
| `0x80018000–0x800181C4` | Rutinas en ensamblador a mano (pila/registros) |
| `0x800181C4–0x8001A798` | `.rodata` del juego (tablas de salto, cadenas) |
| `0x8001A798–0x8001B3B8` | `.rodata` de las librerías |
| `0x8001B3B8–0x8001B530` | `crt0` de PsyQ (`NOHEAP.OBJ`) |
| `0x8001B530–0x8006E518` | **Código del juego** (937 funciones, `src/game.c`) |
| `0x8006E518–0x80085F58` | Librerías PsyQ: libspu, libds, libgpu, libpad, libmcrd, libcd, libgte, libetc, libc, libpress, libapi, libcard |
| `0x80085F58–0x800A7100` | `.data` |
| `0x800A7100–0x800B9AB0` | `.bss` (lo pone a cero el punto de entrada) |

El disco contiene además ~90 módulos de código cargables (`BIN/`: enemigos `E*.BIN`,
armas `WEP*.BIN`, menús…; `PSX/BIN/ST*.BIN`: escenarios), 572 archivos de datos
en `PSX/DATA`, audio XA y vídeos STR.

## Funciones identificadas

| Función | Dirección | Qué hace |
|---|---|---|
| `Flag_Set(set, index, value)` | `0x80034C1C` | Activa o desactiva un bit en el grupo de flags `set` (la función más llamada del juego, 260 veces) |
| `Flag_Check(set, index)` | `0x80034CAC` | Devuelve 1 si el flag está activo (177 llamadas) |
| `g_FlagSets` | `0x800892AC` | Tabla de grupos de flags: `{ u32* bits; s32 unk4; }` |
| `func_8001B6FC` | `0x8001B6FC` | Guarda el resultado de `VSync(1)` en `D_800A713C` |
| `func_8001D970` | `0x8001D970` | Cierra la tarjeta de memoria (`MemCardStop` + `MemCardEnd`) |
| `*(void**)0x1F800000` | scratchpad | Puntero al estado principal del juego; cientos de funciones leen sus campos |
