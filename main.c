// main.c
#include "game.h"

int main(int argc, char **argv) {
    char secret[5] = {0};
    int attempts = 10;

    // Handle -c and -t command line options
    for (int i = 1; i < argc; i++) {
        if (i + 1 < argc && argv[i][0] == '-') {
            if (argv[i][1] == 'c' && argv[i][2] == '\0') {
                int k = 0;
                while (k < 4 && argv[i+1][k] != '\0') {
                    secret[k] = argv[i+1][k];
                    k++;
                }
                secret[4] = '\0';
            } else if (argv[i][1] == 't' && argv[i][2] == '\0') {
                int t = atoi(argv[i+1]);
                if (t > 0) attempts = t;
            }
        }
    }

    // If no valid secret code, generate one
    if (secret[0] == '\0' || !is_valid_code(secret)) {
        generate_secret(secret);
    }

    write_str("Will you find the secret code?\n");
    write_str("Please enter a valid guess\n");

    int round = 0;
    char guess[16];

    while (round < attempts) {
        write_str("---\n");
        write_str("Round ");
        write_uint(round);
        write_char('\n');
        write_char('>');

        int len = read_line(guess, sizeof(guess));
        if (len == -1) {
            return 0;
        }

        if (len != 4) {
            write_str("Wrong input!\n");
            continue;
        }
        
        int ok = 1;
        for (int i = 0; i < 4; i++) {
            if (!is_digit_0_to_8(guess[i])) { ok = 0; break; }
        }
        if (!ok) {
            write_str("Wrong input!\n");
            continue;
        }

        int well = 0, mis = 0;
        feedback(secret, guess, &well, &mis);

        write_str("Well placed pieces: ");
        write_uint(well);
        write_char('\n');
        write_str("Misplaced pieces: ");
        write_uint(mis);
        write_char('\n');

        if (strcmp(guess, secret) == 0) {
            write_str("Congratz! You did it!\n");
            return 0;
        }

        round++;
    }

    return 0;
}
