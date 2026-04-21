#include <stdio.h>
#include "hash.h"

unsigned long long hash_file(const char *filename) {
    FILE *fp = fopen(filename, "rb");
    if (!fp) return 0;

    unsigned long long hash = 1469598103934665603ULL;
    int c;

    while ((c = fgetc(fp)) != EOF) {
        hash ^= (unsigned char)c;
        hash *= 1099511628211ULL;
    }

    fclose(fp);
    return hash;
}