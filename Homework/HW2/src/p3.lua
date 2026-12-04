-- p3_guess_the_card: instructor tests for evaluate_guess.
-- get_random_rank and get_random_suit are random with no inputs, so they are
-- tested manually (run the program a few times).
local spec = require "specops"

compiler("clang")
require_package("clang")

local guess = spec:testCase("p3_guess_the_card.c", "evaluate_guess")
guess:percentPassPoints(10)
guess:expect(12, "spades", 12, "spades"):equals("You got it right!")
guess:expect(11, "hearts", 3, "diamonds"):equals("Sorry, you weren't even close.")
guess:expect(5, "clubs", 4, "clubs"):equals("You got the right suit, but not the right number.")
guess:expect(2, "diamonds", 2, "hearts"):equals("You got the right number, but not the right suit.")
guess:expect(1, "clubs", 1, "clubs"):equals("You got it right!")
