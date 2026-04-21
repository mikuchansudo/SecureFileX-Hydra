#include <stdio.h>
#include "crypto.h"
#include "hash.h"
#include "utils.h"

int main() {
    int choice;
    char input[260], output[260], password[128];

    while (1) {
        banner();

        puts("1. Encrypt File");
        puts("2. Decrypt File");
        puts("3. Hash File");
        puts("4. Exit");

        printf("Choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 4) break;

        read_line("Input file: ", input, 260);

        if (choice == 3) {
            printf("Hash: %llu\n", hash_file(input));
            continue;
        }

        read_line("Output file: ", output, 260);
        read_line("Password: ", password, 128);

        int result = (choice == 1)
            ? encrypt_file(input, output, password)
            : decrypt_file(input, output, password);

        puts(result == 0 ? "Done." : "Error.");
    }

    return 0;
}