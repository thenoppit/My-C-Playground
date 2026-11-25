# My C Playground Notes

## data types 


### Below shows the size of each data type in bytes.
    char = 1 byte
    short = 2 bytes
    int = 4 bytes
    long = 8 bytes
    long long = 8 bytes
    float = 4 bytes
    double = 8 bytes
    
#### Use case for these data types:
    char = used for characters, text, and small numbers
    short = used for small numbers, such as counts or indexes
    int = used for general-purpose integer arithmetic
    long = used for larger numbers, such as file sizes or timestamps
    long long = used for very large numbers, such as cryptographic keys or scientific calculations
    float = used for single-precision floating-point arithmetic, such as graphics or physics simulations
    double = used for double-precision floating-point arithmetic, such as scientific calculations or financial applications 



## functions & parameters

### void count() — Hello World/main.cpp
        
    Demonstrates a void function (no return value). Iterates a for loop from 0 to 9, printing each value.
    Shows variable scope: 'a' is declared inside the function and remains accessible after the loop ends.

### int isOdd(int u) — Functions, Parameters and return data/main.cpp
        
    Takes an integer parameter, uses % (modulo) to check if divisible by 2. Returns 1 (true) if odd, 0 (false) if even.
    Example of a function that returns a numeric result.

### double distance(double x, double y) — Functions, Parameters and return data/main.cpp
        
    Uses #include <math.h> for sqrt(). Calculates Euclidean distance from origin (0,0) to point (x,y).
    Demonstrates function prototypes (declaration before main) and function definitions (full implementation).

### double getValues() — Array/main.cpp
    
    Simulates reading 100 LDR (light-dependent resistor) values into an array. Uses std::rand() for random values.
    Calculates average by summing all values and dividing by count. Uses sizeof(samples) / sizeof(samples[0]) to determine array length.
    Uses unsigned short for array elements, double for average, and type casting with static_cast for printf.
    Tasks b and c are left as placeholders for formatting to 1 decimal place and LED control logic.

### int tester(int val1, int val2) — Task2/main.cpp
        
    Receives two sensor readings, validates each against range [5, 12] using flag variables (valid1, valid2).
    Uses && (logical AND) operator to check both conditions (val >= 5 && val <= 12).
    Returns result code based on 4 combinations: difference (both valid), -1 (val1 invalid), -2 (val2 invalid), -3 (both invalid).
    Edge case: boundaries 5 and 12 are inclusive (tested with tester(5, 12)).


## loops & control flow

### for loop — Hello World/main.cpp
        
    Syntax: for (initialization; condition; increment)
    Example: for (a=0; a < 10; a = a + 1) — counts from 0 to 9.

### while loop — Task1a/main.cpp
        
    Syntax: while (condition) { ... }
    Example: while (counter1 <= 180) — counts from 0 to 180 in steps of 5.
    Key point: the increment must be inside the loop body, otherwise it becomes an infinite loop.

### do-while loop — Task1b/main.cpp
        
    Syntax: do { ... } while (condition);
    Example: do { ... } while (counter2 >= 0); — counts down from 9302 by 30.
    Key difference from while: the condition is checked AFTER the loop body, so it always runs at least once.

### Nested for loops — Task1c/main.cpp
        
    Outer loop (counter3: 1 to 5) contains inner loop (counter4: 10 down to 1).
    Total inner iterations: 5 x 10 = 50.
    Demonstrates that inner loop completes fully for each outer loop iteration.
    Uses final values of counter1 (185) and counter2 (after Task 1b) in accumulation.

### if statements — Task1b/main.cpp, Task2/main.cpp
        
    Example: if (counter2 % 2 == 0) — selects even values only.
    Example: if (val1 >= 5 && val1 <= 12) — validates range using logical AND.
    Branches determine program flow based on conditions.

### Infinite loop — Solution/main.cpp
        
    while (true) — used as the main program loop for embedded device control.
    Paired with wait_us() for delays and hardware I/O operations.

## data types (continued)

### Integer literals:
        
    Hexadecimal: 0x12345678ABCD0001LL — prefix '0x', suffix 'LL' for long long type.
    Decimal: standard base-10 numbers (e.g., 32766, 9302).

### Format specifiers for printf:
        
    %d — decimal integer
    %f — floating-point (used with %.2f for 2 decimal places, %.1f for 1 decimal place)
    %u — unsigned integer
    %c — character
    %s — string

### Type casting:
        
    static_cast<int>(character) — converts char to its ASCII integer value.
    static_cast<unsigned short>(std::rand()) — converts rand() result to unsigned short.
    static_cast<unsigned int>(samples[m]) — converts unsigned short to int for printf.

### Unsigned types:
        
    unsigned short p = 1; — cannot hold negative values.
    When 1 is subtracted: p = p - 2 causes underflow, wrapping to a large positive number (e.g., 65535).
    Demonstrates why unsigned types wrap around on overflow/underflow.

### Precision difference:
        
    float pi_float = 3.1415926536; — single precision (~7 significant digits).
    double pi_double = 3.1415926536l; — double precision (~15-16 significant digits).
    The 'l' suffix on the literal promotes it to long double for double.

## arrays

### Declaration and initialization:
        
    unsigned short samples[100] = {}; — declares an array of 100 unsigned shorts, all initialized to 0.
    The = {} ensures zero-initialization.

### Array size calculation:
        
    const int count = sizeof(samples) / sizeof(samples[0]);
    sizeof(samples) = total bytes of array = 100 * 2 = 200 bytes.
    sizeof(samples[0]) = size of one element = 2 bytes.
    count = 200 / 2 = 100 elements.

### Array access:
        
    samples[m] — accesses element at index m (0-based indexing).
    Values are assigned with samples[m] = ldrVal and read with sum += samples[i].

## embedded

### Solution/main.cpp — Embedded device control (ARM Mbed OS style):
        
    redLED, yellowLED, greenLED — digital output pins for LEDs.
    wait_us(n) — microsecond delay (e.g., 2000000 = 2 seconds).
    lcd.cls() — clears the LCD display.
    lcd.locate(row, col) — moves cursor to row/col position.
    lcd.printf(...) — prints formatted text to LCD screen.

    Hardware abstraction: these APIs abstract low-level register access into simple function calls.

## IO streams & libraries

    #include <iostream> — C++ standard I/O stream library (std::cout, std::endl).
    #include <cstdio> — C standard I/O (printf, puts).
    #include <cstdlib> — C standard library (rand, srand).
    #include <stdio.h> — C standard I/O header (alternative to cstdio).
    #include <math.h> — C math library (sqrt).

# std::cout vs printf:
    
    std::cout << "text" << variable << std::endl; — type-safe, uses << operator, std::endl flushes buffer.
    printf("text %d", variable); — format-string based, uses % specifiers, \n for newline.
    Both can be used in the same program (mixing them works but fflush may be needed).

# std::endl vs \n:
    
    std::endl outputs a newline AND flushes the output buffer (slower).
    \n outputs only a newline (faster for large outputs).