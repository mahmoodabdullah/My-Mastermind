// game.h
#ifndef GAME_H
#define GAME_H

#include <unistd.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Function declarations
int my_strlen(const char *s);
void write_str(const char *s);
void write_char(char c);
void write_uint(int n);
int is_digit_0_to_8(char c);
int has_unique_4(const char *s);
int is_valid_code(const char *s);
void generate_secret(char code[5]);
int read_line(char *buf, int maxlen);
void feedback(const char secret[5], const char guess[5], int *well, int *mis);

#endif
