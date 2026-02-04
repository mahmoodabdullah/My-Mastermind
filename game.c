// game.c
#include "game.h"

int my_strlen(const char *s) {
    int n = 0;
    while (s && s[n] != '\0') n++;
    return n;
}

void write_str(const char *s) {
    write(1, s, my_strlen(s));
}

void write_char(char c) {
    write(1, &c, 1);
}

void write_uint(int n) {
    char buf[12];
    int i = 0;
    if (n == 0) { write_char('0'); return; }
    if (n < 0) { write_char('-'); n = -n; }
    while (n > 0 && i < 11) { buf[i++] = (char)('0' + (n % 10)); n /= 10; }
    while (i--) write_char(buf[i]);
}

int is_digit_0_to_8(char c) {
    return (c >= '0' && c <= '8');
}

int has_unique_4(const char *s) {
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (s[i] == s[j]) return 0;
        }
    }
    return 1;
}

int is_valid_code(const char *s) {
    for (int i = 0; i < 4; i++) {
        if (!is_digit_0_to_8(s[i])) return 0;
    }
    return has_unique_4(s);
}

void generate_secret(char code[5]) {
    int used[9] = {0};
    srand((unsigned int)time(NULL));
    for (int i = 0; i < 4; i++) {
        int d;
        do { d = rand() % 9; } while (used[d]);
        used[d] = 1;
        code[i] = (char)('0' + d);
    }
    code[4] = '\0';
}

int read_line(char *buf, int maxlen) {
    int len = 0;
    char c;
    while (1) {
        ssize_t r = read(0, &c, 1);
        if (r == 0) { 
            if (len == 0) return -1;
            break;
        }
        if (r < 0) { 
            if (len == 0) return -1;
            break;
        }
        if (c == '\n') break;
        if (len < maxlen - 1) {
            buf[len++] = c;
        }
    }
    buf[len] = '\0';
    return len;
}

void feedback(const char secret[5], const char guess[5], int *well, int *mis) {
    int s_used[4] = {0};
    int g_used[4] = {0};
    int w = 0, m = 0;

    for (int i = 0; i < 4; i++) {
        if (guess[i] == secret[i]) {
            w++;
            s_used[i] = 1;
            g_used[i] = 1;
        }
    }
    for (int i = 0; i < 4; i++) {
        if (g_used[i]) continue;
        for (int j = 0; j < 4; j++) {
            if (!s_used[j] && guess[i] == secret[j]) {
                m++;
                s_used[j] = 1;
                break;
            }
        }
    }
    *well = w;
    *mis = m;
}
