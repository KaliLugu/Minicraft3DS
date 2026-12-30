#pragma once
#include "../../engine/dtypes.h"
#include <stdint.h>

#define MAX_FONTS_ID 255

typedef uint8_t FontsId;

typedef struct
{
    FontsId id; // id runtime
    const char* name;
    const char* displayName;
} fontsEntry;

extern unsigned int g_fontsCount;
extern fontsEntry *g_fontsTable;
extern void fontsTableBuild(uint8_t fontsCount);
extern void fontsTableFree(void);
