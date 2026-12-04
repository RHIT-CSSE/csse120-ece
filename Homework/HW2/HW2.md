# Homework 2: Conditionals, User Input, and Functions

See Moodle for the due date.

## Submitting your work

- Submit your source files on Gradescope: `src/p2_water_bill.c` and
  `src/p3_guess_the_card.c`. Submit the `.c` source files, not the compiled
  `.bin` files.
- Problem 1 is a separate Moodle quiz (see below).
- If you keep a personal Git repository for the course, you may commit and
  push your work as you go. Pushing is optional: Gradescope is the submission
  channel.

## Course policies

- All submitted work must be your own. LLMs (ChatGPT, Copilot, and similar
  tools) are forbidden for graded work.
- You may discuss concepts with classmates, but do not share code or written
  answers. Cite any person or resource that helped you, as described in the
  syllabus.
- Code should be clear and organized, with meaningful variable names and
  comments.

---

## Problem 1: If Statement Coverage

This problem is answered in a Moodle quiz. Look for the **Homework 2
Problem 1** quiz on Moodle.

---

## Problem 2: Water Bill

Write a program that calculates the water bill for Terre Haute utility
customers. The bill is based on how much water the customer uses:

| Monthly consumption | Rate per gallon |
| --- | --- |
| First 3,000 gallons | $0.00655 |
| Next 7,000 gallons | $0.00630 |
| Next 10,000 gallons | $0.00605 |
| Over 20,000 gallons | $0.00580 |

All customers are billed for a minimum of 3,000 gallons, even if they use
less water.

### The function

Write this function in `src/p2_water_bill.c`:

```c
double compute_water_bill(int gallons);
```

It takes the monthly consumption in gallons and returns the **exact** charge
for that customer. Do not round the return value; the program rounds when it
prints.

### The program

Your finished program should ask for the customer's water usage and print
their bill, rounded to two decimal places. 

Note that this part is NOT tested by unit tests but should still work.

The prompts and output must match these examples exactly:

```
How many gallons did you use? 2784
Bill Amount: 19.65
```

```
How many gallons did you use? 9700
Bill Amount: 61.86
```

```
How many gallons did you use? 12742
Bill Amount: 80.34
```

```
How many gallons did you use? 23408
Bill Amount: 144.02
```

Build and run from the `src` directory:

```bash
clang p2_water_bill.c -o p2_water_bill.bin
./p2_water_bill.bin
```

---

## Problem 3: Guess the Card

You are building a simple guessing game. The program chooses a secret card
with a rank from 1 through 13 (Ace = 1, Jack = 11, Queen = 12, King = 13) and
a suit (`hearts`, `spades`, `diamonds`, or `clubs`). The user guesses a rank
and a suit; the program compares the guess to the secret card, prints the
result, and reveals the card.

### The functions

Write these in `src/p3_guess_the_card.c`. The first one is already provided:

```c
int randomInt(int max);              // returns a random integer 0 .. max - 1
int get_random_rank(void);           // returns a random rank 1 .. 13
const char *get_random_suit(void);   // returns a random suit string
const char *evaluate_guess(int random_rank, const char *random_suit,
                           int guess_rank, const char *guess_suit);
```

`evaluate_guess` returns one of these messages:

| Situation | Message |
| --- | --- |
| Correct rank and suit | `You got it right!` |
| Correct number, wrong suit | `You got the right number, but not the right suit.` |
| Correct suit, wrong number | `You got the right suit, but not the right number.` |
| Neither | `Sorry, you weren't even close.` |

`evaluate_guess` must **return** the message; it must not print anything.

### The program

`main` should prompt for a guess, call the functions, print the result, and
reveal the secret card. The prompts and output must match these examples
exactly, except that the secret card is random:

```
Enter a card number (A=1, J=11, Q=12, K=13): 8
Enter a card suit (hearts, spades, diamonds, clubs): hearts
Sorry, you weren't even close.
The secret card was the 4 of clubs
```

```
Enter a card number (A=1, J=11, Q=12, K=13): 3
Enter a card suit (hearts, spades, diamonds, clubs): diamonds
You got the right suit, but not the right number.
The secret card was the 7 of diamonds
```

Run the program several times to check that the secret card changes. You may
assume the user enters a valid rank and suit.

Build and run from the `src` directory:

```bash
clang p3_guess_the_card.c -o p3_guess_the_card.bin
./p3_guess_the_card.bin
```

---

## Testing your work

Automated tests are provided in the `src` directory.

### Problem 2 tests

```bash
edu_unit p2.lua
```

These call `compute_water_bill` directly with usage values in every rate
tier. They do not run `main`, so they do not check your prompts or printed
output.

### Problem 3 tests

```bash
edu_unit p3.lua
```

These call `evaluate_guess` directly and check all four outcomes. The random
functions (`get_random_rank`, `get_random_suit`) are not unit tested because
their results are random; test them by running the program several times. The
tests also do not run `main`, so they do not check your prompts or printed
output.

### Check the program too

**The automated tests only test the required functions.** They do not run your
program's `main`, and they do not check prompts, spacing, or printed output.
You must also compile and run each program and confirm that it matches the
required prompts and output above. The autograder does not check the
interactive programs.

If `edu_unit` is not on your PATH, see the Day 1 installation instructions for
setting it up, or run it from the repository root. For example, from `src`:

```bash
../../../edu_unit p2.lua
../../../edu_unit p3.lua
```
