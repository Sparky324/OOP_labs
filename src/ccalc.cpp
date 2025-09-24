#include "../include/ccalc.h"

int numberOfBreaks(int length, int height) {
    if (length <= 0 || height <= 0)
        return 0;

    return length * height - 1;
}