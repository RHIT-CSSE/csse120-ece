-- m1_boolean_logic: output checks for the module's functions.
--
-- boolean_values and boolean_expressions are provided demonstrations, so they
-- are reported but carry no points. simple_if and logical_operators are the
-- functions students write, and they are scored.
local spec = require "specops"

compiler("clang")
require_package("clang")

local values = spec:testCase("m1_boolean_logic.c", "boolean_values")
values:expect():outputContains("----- BOOLEAN VALUES -----", "true 1", "false 0", "boolean_variable 1")

local expressions = spec:testCase("m1_boolean_logic.c", "boolean_expressions")
expressions:expect():outputContains(
  "----- BOOLEAN EXPRESSIONS AND COMPARISON OPERATORS -----",
  "6 == 6 is 1", "2 != 4 is 1", "8 > 13 is 0", "5 < 10 is 1", "9 >= 9 is 1", "7 <= 6 is 0")

local simple = spec:testCase("m1_boolean_logic.c", "simple_if")
simple:percentPassPoints(2)
simple:expect(20, 9):outputContains("20 is greater than 9", "This is always printed")
simple:expect(9, 20):outputContains("9 is less than 20", "This is always printed")
simple:expect(5, 5):outputContains("5 is equal to 5", "This is always printed")

local logical = spec:testCase("m1_boolean_logic.c", "logical_operators")
logical:percentPassPoints(3)
logical:expect(5, 8, 12):outputContains("Testing a, b, and c", "a, b, and c are positive")
logical:expect(5, 8, -12):outputContains("Testing a, b, and c", "two variables are positive")
logical:expect(5, -8, -12):outputContains("Testing a, b, and c", "one variable is positive")
logical:expect(-5, -8, -12):outputContains("Testing a, b, and c", "no variables are positive")
