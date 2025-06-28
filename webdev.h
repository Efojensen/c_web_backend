#define _GNU_SOURCE

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <assert.h>
#include <syslog.h>
#include <errno.h>
#include <stdbool.h>
#include "birchutils.h"

typedef unsigned char int8;
typedef unsigned short int int16;
typedef unsigned int int32;
typedef unsigned long long int int64;

#define $c (char *)
#define $8 (int8 *)
#define $16 (int16)
#define $32 (int32)
#define $64 (int64)
#define $i (int)

#define log(x) sysLogger(LOG_INFO, x)
#define logWarning(x) sysLogger(LOG_WARN, x)
#define logErr(x) sysLogger(LOG_ERR, x)

void sysLogger(int16, int8 *);
int32 setupServer(int8 *, int16);
int main(int, char **);