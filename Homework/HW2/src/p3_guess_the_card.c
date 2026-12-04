#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/*
 * Write your code for Problem 3 of Homework 2 in this file.
 *
 * Make sure to carefully read all the instructions to ensure your code meets
 * the program requirements.
 *
 * Build and run from this directory:
 *   clang p3_guess_the_card.c -o p3_guess_the_card.bin
 *   ./p3_guess_the_card.bin
 *
 * Automated tests for evaluate_guess live in p3.lua:
 *   edu_unit p3.lua
 *
 * get_random_rank and get_random_suit return random values with no inputs,
 * so those are tested manually: run the program a few times and check that
 * the secret card changes.
 */

int randomInt(int max) {
    /*
     * Given a positive integer max, returns a random integer from 0 to max - 1.
     *
     * This function is already implemented for you. Call it when you need a
     * random number.
     */
    return rand() % max;
}

int get_random_rank(void) {
    /*
     * Generates and returns a random card rank from a standard 52-card deck,
     * represented as a number ranging from 1 to 13.
     */
    return 1;
}

const char *get_random_suit(void) {
    /*
     * Generates and returns a random card suit from a standard 52-card deck,
     * represented as a string: "hearts", "spades", "diamonds", or "clubs".
     */
    return "hearts";
}

const char *evaluate_guess(int random_rank, const char *random_suit,
                           int guess_rank, const char *guess_suit) {
    /*
     * Given the random card and the user's guess, determine if the user
     * was correct and return the corresponding message.
     *
     * If the user guessed the card correctly, this function returns
     *     "You got it right!"
     * If the user guessed the suit correctly, but not the number,
     * this function returns
     *     "You got the right suit, but not the right number."
     * If the user guessed the number correctly, but not the suit,
     * this function returns
     *     "You got the right number, but not the right suit."
     * If the user did not guess the card correctly, this function returns
     *     "Sorry, you weren't even close."
     */
    return "Function not yet implemented.";
}

int main(void) {
    // we need this line to enable proper random number generation
    srand((unsigned int) time(NULL));

    int guess_rank;
    char guess_suit[20];

    printf("Enter a card number (A=1, J=11, Q=12, K=13): ");
    scanf("%d", &guess_rank);

    printf("Enter a card suit (hearts, spades, diamonds, clubs): ");
    scanf("%19s", guess_suit);

    return 0;
}
