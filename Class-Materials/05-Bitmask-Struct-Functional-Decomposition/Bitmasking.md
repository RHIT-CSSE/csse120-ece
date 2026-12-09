# Bitmasking, Structs, and Functional Decomposition

A bitmask packs many true/false values into a single integer. Each bit is one
flag.

---

## 1. Eight Sensors, One Integer

A sensor array has eight sensors. Each sensor reports on or off. Instead of
sending eight separate values, the hardware sends one integer: each bit is one
sensor.

Example reading: `0b00101001` (41 in decimal).

```text
bit position:   7   6   5   4   3   2   1   0
place value:  128  64  32  16   8   4   2   1
reading:        0   0   1   0   1   0   0   1
```

- Bits are numbered from 0 at the right: the least significant bit.
- The value is `32 + 8 + 1 = 41`.
- Sensors 5, 3, and 0 are on; the rest are off.
- One integer carries eight answers, so the data is compact and fast to read.
- Eight bits fit in one byte, so the whole array fits in a single value.

We store the reading in an `int` here. Only the low eight bits are used.

---

## 2. Masks: One Bit at a Time

A **mask** is an integer with 1s in the bit positions you care about. A
single-bit mask has exactly one 1 bit.

`clang` accepts binary literals, which make masks easy to read:

| Mask | Binary | Meaning |
|---|---|---|
| 1 | `0b00000001` | sensor 0 |
| 8 | `0b00001000` | sensor 3 |
| 32 | `0b00100000` | sensor 5 |
| 128 | `0b10000000` | sensor 7 |

To test one sensor, AND the reading with its mask:

```c
#include <stdbool.h>

bool is_sensor_on(int reading, int mask) {
    return (reading & mask) != 0;
}

int main(void) {
    int reading = 0b00101001;

    if (is_sensor_on(reading, 0b00100000)) {
        // sensor 5 is on
    }
    return 0;
}
```

- `&` is bitwise AND. It keeps only the bits set in both operands.
- If the result is nonzero, the sensor's bit was on.
- Parentheses matter: write `(reading & mask) != 0`, not
  `reading & mask != 0`.
- Do not confuse `&` with `&&`. `&` works bit by bit; `&&` is logical AND.

---

## 3. Testing Groups of Bits

A group mask tests several bits at once. Combine flags with bitwise OR.

```c
int reading = 0b00101001;

int sensor0 = 0b00000001;
int sensor3 = 0b00001000;
int group = sensor0 | sensor3;   // 0b00001001: sensors 0 and 3
```

Common questions:

| Question | Expression |
|---|---|
| Is at least one group bit set? | `(reading & group) != 0` |
| Are all group bits set? | `(reading & group) == group` |
| Are no group bits set? | `(reading & group) == 0` |

```c
#include <stdbool.h>

bool any_on(int reading, int group) {
    return (reading & group) != 0;
}

bool all_on(int reading, int group) {
    return (reading & group) == group;
}
```

- `|` is bitwise OR. It combines masks.
- `&` intersects masks.
- The `any`/`all`/`none` patterns appear throughout bitmask code.

---

## 4. Setting and Clearing Bits

Use ordinary assignment to change selected bits. Leave the other bits alone.

- **Test:** `(value & mask) != 0`
- **Set:** `value = value | mask`
- **Clear:** `value = value & ~mask`

```c
void example(void) {
    int reading = 0;
    int sensor2 = 0b00000100;

    reading = reading | sensor2;    // turn sensor 2 on
    reading = reading & ~sensor2;   // turn sensor 2 off
}
```

- `~mask` flips every bit, so `value & ~mask` keeps everything except the
  bits in `mask`.
- Use bitwise operations, not `+` or `-`. Adding a bit that is already set can
  carry into a different bit.

---

## 5. Apply It: Weekly Availability

Each day of the week is one bit.

```c
#include <stdbool.h>

#define DAY_MON 0b0000001
#define DAY_TUE 0b0000010
#define DAY_WED 0b0000100
#define DAY_THU 0b0001000
#define DAY_FRI 0b0010000
#define DAY_SAT 0b0100000
#define DAY_SUN 0b1000000

#define FULL_WEEK 0b1111111
```

A person's availability is a bitmask of the days they can work.

Your functions in `m1_bitmask_scheduling.c`:

- `is_available_on_weekend`
- `people_have_overlap`
- `has_unstaffable_day`

Hints:

- **Weekend availability:** Which two bits mean Saturday and Sunday? Build one
  mask for those days, then ask whether the person's availability contains any
  of those bits.
- **Pair overlap:** What does `person_a & person_b` tell you when both masks
  have a 1 in the same position?
- **Staffing:** Work in three steps. Which days can at least one cook work?
  Which days can at least one server work? Which days have both? Compare the
  final result with a mask that has every day set.
- You will need both OR and AND for the staffing problem. Remember that
  `!= 0` checks whether any bit is set; comparing with a mask checks whether
  every required bit is set.

Run the tests from `src` with:

```bash
edu_unit m1.lua
```

---

## 6. Bit Shifting

Writing binary constants is clear, but sometimes you need to build a mask from
a bit position held in a variable. A **left shift** moves bits to the left and
fills the new low bits with 0.

`1 << n` creates a mask with only bit `n` set:

| `n` | `1 << n` | Binary |
|---|---|---|
| 0 | 1 | `0b00000001` |
| 3 | 8 | `0b00001000` |
| 5 | 32 | `0b00100000` |
| 7 | 128 | `0b10000000` |

```c
int sensor5_mask = 1 << 5;              // 0b00100000
int group = (1 << 0) | (1 << 3);        // 0b00001001
```

- `value << n` shifts every bit left by `n` positions.
- `value >> n` shifts every bit right by `n` positions.
- Use a shift when the bit position is a variable:

```c
bool is_sensor_on(int reading, int sensor) {
    return (reading & (1 << sensor)) != 0;
}
```

- Shifting is an alternative to writing binary constants. Use whichever makes
  the code easier to read.
- A right shift can also extract one bit:

```c
int sensor3_state = (reading >> 3) & 1;
```

- For full-width masks, prefer an unsigned type. The small masks here fit in an
  `int`.
- Keep shift amounts between 0 and one less than the width of the type.

---

## 7. Challenge: Two Sensors in One Byte

Two sensors each report a value from 0 to 15. Each value fits in 4 bits, so
both values are packed into one 8-bit integer.

For this problem, the high four bits are sensor A and the low four bits are
sensor B.

Example reading: `0b10110101`

```text
bits:       7 6 5 4 | 3 2 1 0
reading:    1 0 1 1 | 0 1 0 1
sensor A:   1011 = 11
sensor B:   0101 = 5
```

**Your task:** Write two expressions that extract sensor A's value and
sensor B's value from the reading.

Hints:

- A 4-bit mask such as `0b00001111` keeps only the low four bits.
- Sensor B is already in the low four bits. How can a mask isolate it?
- Sensor A is in the high four bits. Move those bits down before using a mask.
- Masking after shifting keeps only the four bits you want.
- Check your expressions with the example: one should produce 11 and the other
  should produce 5.

---

## 8. Structs: Group Related Values

A struct groups related values into a single type.

```c
#include <stdio.h>

struct ImaginaryNumber {
    int real;
    int imaginary;
};

void print_number(struct ImaginaryNumber n) {
    printf("%d + %di\n", n.real, n.imaginary);
}

int main(void) {
    struct ImaginaryNumber a = {3, 4};
    print_number(a);
    return 0;
}
```

- `struct ImaginaryNumber` is the type name; `real` and `imaginary` are
  fields.
- The word `struct` is part of the type name when declaring variables or
  parameters.
- Use `.` to read or write a field: `a.real`.
- Initialize fields in order with `{3, 4}`.
- Pass structs to functions by value, and return structs by value.
- No pointers or `malloc` are needed for this exercise.

---

## 9. Functional Decomposition

Functional decomposition is the process of breaking a software problem into
smaller pieces. It helps you decide what functions to write.

- Write functions for repeated tasks.
- Break the problem into pieces, working top-down or bottom-up.
- Each function should do one thing.
- Make functions as generic and reusable as possible.
- Return results from functions instead of printing them.
- Design functions with testing in mind.

A function does not have to be a whole feature. It can be a single idea:
computing an area, deciding whether two ranges overlap, or extracting one
value from a packed integer.

---

## 10. A Decomposition Recipe

1. State the whole problem in one sentence.
2. Look for a sub-calculation or sub-decision that has a clear name.
3. Ask what changes from one use to the next. Those values become parameters.
4. Write a function that returns the sub-result.
5. Combine the sub-results in the caller.
6. Test the piece on its own, then test the whole.

Signs that you found a good piece:

- You can name it without calling it “part 1” or “part 2.”
- The top-level code becomes shorter and easier to read.
- The piece can be reused or tested independently.

---

## 11. Example: Area of a Washer

The area of a washer is the area of the outer circle minus the area of the
inner circle:

`area = pi * outer_radius * outer_radius - pi * inner_radius * inner_radius`

Here is the direct implementation, without functional decomposition:

```c
#include <math.h>

double washer_area(double outer_radius, double inner_radius) {
    double outer_area = M_PI * outer_radius * outer_radius;
    double inner_area = M_PI * inner_radius * inner_radius;
    return outer_area - inner_area;
}
```

---

## 12. Example: Area of a Washer, Decomposed

Look for the repeated idea inside the direct implementation. Both lines compute
the area of a circle; only the radius changes.

```c
#include <math.h>

double circle_area(double radius) {
    return M_PI * radius * radius;
}

double washer_area(double outer_radius, double inner_radius) {
    return circle_area(outer_radius) - circle_area(inner_radius);
}
```

Now the top-level function says what the calculation means: outer circle area
minus inner circle area. `circle_area` can be tested once and reused.

---

## 13. Example: Area of Overlap

Two axis-aligned rectangles are described by their edges:

- `left`, `right`, `bottom`, `top`

Write a function that returns the area of the region where the rectangles
overlap. If they do not overlap, the answer is 0.

At first this looks like a tricky 2D problem. The rectangles can be arranged
many ways: one left of the other, one above the other, overlapping at a corner,
one containing the other, or touching only at an edge.

But there is a decomposition that makes the problem much simpler.

**Question:** What smaller problem could you solve first?

Example:

```text
Rectangle A: x = 0..5, y = 0..4
Rectangle B: x = 3..7, y = 2..6
```

---

## 14. Example: Area of Overlap, Decomposed

Project the rectangles onto each axis.

1. Find the overlap of the two x-ranges: that is the width.
2. Find the overlap of the two y-ranges: that is the height.
3. Multiply width by height.

Both steps use the same sub-calculation: the length of the overlap of two
ranges.

```c
struct Rectangle {
    double left;
    double right;
    double bottom;
    double top;
};

double overlap_length(double start1, double end1,
                      double start2, double end2) {
    double start;
    if (start1 > start2) {
        start = start1;
    } else {
        start = start2;
    }

    double end;
    if (end1 < end2) {
        end = end1;
    } else {
        end = end2;
    }

    if (end <= start) { // this should not happen if we know they overlap
        return 0.0;
    }
    return end - start;
}

double overlap_area(struct Rectangle a, struct Rectangle b) {
    double width  = overlap_length(a.left, a.right, b.left, b.right);
    double height = overlap_length(a.bottom, a.top, b.bottom, b.top);
    return width * height;
}
```

Example:

```c
struct Rectangle a = {0.0, 5.0, 0.0, 4.0};   // left, right, bottom, top
struct Rectangle b = {3.0, 7.0, 2.0, 6.0};

double area = overlap_area(a, b);     // 4.0
```

| Axis | Overlap | Length |
|---|---|---|
| x | 3 to 5 | 2 |
| y | 2 to 4 | 2 |
| area |  | 4 |

If either overlap length is 0, the rectangles do not overlap and the area is 0.

The same `overlap_length` function handles both axes. Writing separate
x-overlap and y-overlap functions would repeat the same logic. With the
`struct Rectangle` type, the top-level function takes two rectangles instead
of eight separate numbers, and the field names make the geometry clear.
