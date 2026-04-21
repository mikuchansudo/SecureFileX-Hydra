#include <stdio.h>
#include <string.h>
#include "crypto.h"

static unsigned long seed_key(const char *key) {
    unsigned long seed = 2166136261u;

    while (*key) {
        seed ^= (unsigned char)*key++;
        seed *= 16777619u;
    }

    return seed;
}

static int transform(const char *input, const char *output, const char *password) {
    FILE *fi = fopen(input, "rb");
    if (!fi) return 1;

    FILE *fo = fopen(output, "wb");
    if (!fo) {
        fclose(fi);
        return 2;
    }

    unsigned long x = seed_key(password);
    int c;

    while ((c = fgetc(fi)) != EOF) {
        x = x * 1664525u + 1013904223u;
        fputc(((unsigned char)c) ^ (x & 0xFF), fo);
    }

    fclose(fi);
    fclose(fo);
    return 0;
}

int encrypt_file(const char *a, const char *b, const char *c) {
    return transform(a, b, c);
}

int decrypt_file(const char *a, const char *b, const char *c) {
    return transform(a, b, c);
}