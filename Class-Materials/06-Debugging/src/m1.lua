-- m1_funcs: the birthday-helper functions.
-- These are debugging-exercise functions, so each case is all-or-nothing:
-- one remaining bug means the function's points are lost.
local spec = require "specops"

compiler("clang")
require_package("clang")

local weekday = spec:testCase("m1_funcs.c", "get_day_of_week")
weekday:allPassPoints(2)
weekday:expect(7, 20, 1969):equals("Sunday")
weekday:expect(3, 14, 1988):equals("Monday")
weekday:expect(4, 24, 1990):equals("Tuesday")
weekday:expect(10, 17, 1956):equals("Wednesday")
weekday:expect(12, 17, 1903):equals("Thursday")
weekday:expect(5, 29, 1953):equals("Friday")
weekday:expect(11, 26, 2011):equals("Saturday")

local zodiac = spec:testCase("m1_funcs.c", "get_zodiac_sign")
zodiac:allPassPoints(2)
zodiac:expect(3, 21):equals("Aries")
zodiac:expect(5, 11):equals("Taurus")
zodiac:expect(6, 8):equals("Gemini")
zodiac:expect(6, 23):equals("Cancer")
zodiac:expect(8, 11):equals("Leo")
zodiac:expect(8, 26):equals("Virgo")
zodiac:expect(10, 17):equals("Libra")
zodiac:expect(11, 2):equals("Scorpio")
zodiac:expect(12, 10):equals("Sagittarius")
zodiac:expect(1, 17):equals("Capricorn")
zodiac:expect(1, 27):equals("Aquarius")
zodiac:expect(3, 2):equals("Pisces")

local between = spec:testCase("m1_funcs.c", "days_between")
between:allPassPoints(1.5)
between:expect(5, 10, 5, 10):equals(0)
between:expect(5, 10, 5, 11):equals(1)
between:expect(2, 20, 3, 1):equals(10)
between:expect(12, 25, 1, 4):equals(10)

local until_birthday = spec:testCase("m1_funcs.c", "days_until_next_birthday")
until_birthday:allPassPoints(1.5)
until_birthday:expect(5, 10, 5, 11):equals(1)
until_birthday:expect(12, 25, 1, 4):equals(10)
until_birthday:expect(3, 1, 3, 10):equals(9)
until_birthday:expect(11, 23, 7, 6):equals(226)
