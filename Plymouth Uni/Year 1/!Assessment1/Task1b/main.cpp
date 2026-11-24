#include <iostream>

int main()
{
    /* 
       SECTION 1: Variable Declarations
       Before the loop starts, we create two integer variables:
       - counter2 : starts at the rightmost 4 digits of student number (9302), counts down by 30
       - sum2     : starts at 0, will hold the running total of even counter2 values only 
       */

    int counter2 = 9302;
    int sum2 = 0;

    // Print student number before the loop
    std::cout << "Student number: 25119302" << std::endl;

    /* 
       SECTION 2: The do-while loop
       A do-while loop always runs at least once — the condition is checked at the end.
       This loop counts down from 9302 to 0 in steps of 30.
       Each time through the loop, three things happen:
         1. Print the current value of counter2
         2. If counter2 is even, add it to sum2
         3. Subtract 30 from counter2 to move to the next value
       The % 2 == 0 checks if counter2 is an even number.
       */

    do 
    {
        std::cout << "counter2 = " << counter2 << std::endl;

        if (counter2 % 2 == 0)
        {
            sum2 = sum2 + counter2;
        }

        counter2 = counter2 - 30;

    } while (counter2 >= 0);

    /* 
       SECTION 3: POST-LOOP OUTPUT
       When the loop ends (counter2 is now less than 0), we print:
       - The remainder of the final counter2 value divided by 30
       - sum2 (the total of all even counter2 values added up)
       */

    std::cout << "Remainder = " << (counter2 % 30) << std::endl;
    std::cout << "Sum of values = " << sum2 << std::endl;

    return 0;
}
