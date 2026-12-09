-- m2_structs_practice: the ImaginaryNumber struct functions.
-- The descriptor mirrors the struct definition in the C file.
local spec = require "specops"
local struct = require("spec_c").struct

compiler("clang")
require_package("clang")

local ImaginaryNumber = struct("ImaginaryNumber", { real = "int", imaginary = "int" })

local equal = spec:testCase("m2_structs_practice.c", "imaginary_numbers_equal")
equal:percentPassPoints(1.5)
equal:expect(ImaginaryNumber{ real = 3, imaginary = 4 },
             ImaginaryNumber{ real = 3, imaginary = 4 }):equals(true)
equal:expect(ImaginaryNumber{ real = 3, imaginary = 4 },
             ImaginaryNumber{ real = 3, imaginary = -4 }):equals(false)

local add = spec:testCase("m2_structs_practice.c", "imaginary_add")
add:percentPassPoints(1.5)
add:expect(ImaginaryNumber{ real = 2, imaginary = 5 },
           ImaginaryNumber{ real = -3, imaginary = 7 }):equals(
           ImaginaryNumber{ real = -1, imaginary = 12 })

local subtract = spec:testCase("m2_structs_practice.c", "imaginary_subtract")
subtract:percentPassPoints(1.5)
subtract:expect(ImaginaryNumber{ real = 8, imaginary = 2 },
                ImaginaryNumber{ real = 3, imaginary = 6 }):equals(
                ImaginaryNumber{ real = 5, imaginary = -4 })

local multiply = spec:testCase("m2_structs_practice.c", "imaginary_multiply")
multiply:percentPassPoints(1.5)
multiply:expect(ImaginaryNumber{ real = 2, imaginary = 3 },
                ImaginaryNumber{ real = 4, imaginary = -5 }):equals(
                ImaginaryNumber{ real = 23, imaginary = 2 })
multiply:expect(ImaginaryNumber{ real = 0, imaginary = 0 },
                ImaginaryNumber{ real = 5, imaginary = -7 }):equals(
                ImaginaryNumber{ real = 0, imaginary = 0 })
