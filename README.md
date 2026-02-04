# Welcome to My Mastermind
***

## Task
Create a terminal‑based Mastermind game. 
The secret code is 4 unique digits (0–8). 
The player has limited tries to guess it, with feedback after each guess. 
The challenge is input checks, generating no‑repeat codes, and correct scoring.


## Description
The program is split into game.h (declarations), game.c (helper logic), and main.c (game flow). 
It uses basic C library/system calls for input/output and simple logic to validate guesses 
and count correct/misplaced digits.

## Installation
To build the project, open a terminal in the project folder and run:

bash
make       # compile the program into my_mastermind
make re    # clean and rebuild everything from scratch
Requires GCC or a compatible C compiler. You can also run:

bash
make clean   # remove object files
make fclean  # remove object files and executable

## Usage
Run the program from your terminal. Optional flags:

-c CODE → set a custom 4‑digit secret code (0–8, unique digits)

-t N → set the number of attempts

Examples:

bash
./my_mastermind -t 12
./my_mastermind -c 1234 -t 8
After each guess, you’ll see “Well placed” and 
“Misplaced” counts until you guess the code or run out of tries.

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
