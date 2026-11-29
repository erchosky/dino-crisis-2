#ifndef M2C_MACROS_H
#define M2C_MACROS_H

/* Helpers for code that came straight out of m2c (--valid-syntax) and has not
 * been cleaned up yet. Struct accesses at unknown offsets stay as M2C_FIELD
 * until the struct is identified. */

typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;

#define M2C_FIELD(expr, type, offset) (*(type)((u8*)(expr) + (offset)))

#endif /* M2C_MACROS_H */
