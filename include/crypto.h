#ifndef CRYPTO_H
#define CRYPTO_H

int encrypt_file(const char *input, const char *output, const char *password);
int decrypt_file(const char *input, const char *output, const char *password);

#endif