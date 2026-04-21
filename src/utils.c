#include <stdio.h>
#include <string.h>
#include "utils.h"

void banner(void) {
    puts("=== SecureFileX Hydra ===");
}

void read_line(const char *prompt, char *buffer, int size) {
    printf("%s", prompt);
    fgets(buffer, size, stdin);
    buffer[strcspn(buffer, "\n")] = 0;
}