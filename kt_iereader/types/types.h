#ifndef KT_IEREADER_H
#define KT_IEREADER_H
#include <stdint.h>

typedef struct {
  int32_t top;
  int32_t bottom;
  int32_t left;
  int32_t right;
} Margin;

typedef struct {
  int32_t width;
  int32_t height;
} Dimension;

#endif
