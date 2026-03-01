#ifndef COMMON_H
#define COMMON_H

/* Magic string to identify whether stegged or not */
#define MAGIC_STRING "#*"
/* Status will be used in fn. return type */
typedef enum
{
    failure,     //0
    success      // 0+1 = 1
} Status;        //will be used as a return type for the functions.

typedef enum
{
    unsupported,
    encode,
    decode
} Opr_type;
#endif
