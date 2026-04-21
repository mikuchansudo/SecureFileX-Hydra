CC=gcc
CFLAGS=-Iinclude -O2 -Wall -Wextra
SRC=src/main.c src/crypto.c src/hash.c src/utils.c
OUT=bin/SecureFileX-Hydra

all:
	mkdir -p bin
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)