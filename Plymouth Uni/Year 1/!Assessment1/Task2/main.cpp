#include <iostream>

/* 
   Function: tester()
   Purpose: Receives two sensor readings and validates them.
   Returns a result code based on which values are in range.
   Parameters:
     val1 — the first sensor reading (integer)
     val2 — the second sensor reading (integer)
*/

int tester(int val1, int val2)
{
    /* 
       SECTION 1: Check if each value is in the valid range (5 to 12)
       
       We create two "flag" variables (valid1 and valid2) that act like light switches.
       A flag of 0 means the sensor reading is INVALID (outside the range).
       A flag of 1 means the sensor reading is VALID (inside the range).
       
       We start both flags at 0 (off). If we later find the value is in range, 
       we flip the flag to 1 (on).
       */

    int valid1 = 0;   // val1 is currently assumed invalid (flag is off)
    int valid2 = 0;   // val2 is currently assumed invalid (flag is off)

    /* 
       Check val1: if it is between 5 and 12 (inclusive), set valid1 to 1.
       The && (AND) operator means BOTH conditions must be true:
       - val1 >= 5  →  val1 is not less than 5
       - val1 <= 12 →  val1 is not more than 12
       */
    if (val1 >= 5 && val1 <= 12)
    {
        valid1 = 1;
    }

    /* 
       Check val2: same logic as val1 above.
       */
    if (val2 >= 5 && val2 <= 12)
    {
        valid2 = 1;
    }

    /* 
       SECTION 2: Return the correct result based on the flags.
       
       There are 4 possible combinations:
         valid1=1 AND valid2=1   →  both sensors OK        → return val1 - val2
         valid1=0 AND valid2=1   →  val1 is bad, val2 is OK → return -1
         valid1=1 AND valid2=0   →  val1 is OK, val2 is bad → return -2
         valid1=0 AND valid2=0   →  both sensors bad       → return -3
       
       We check each combination in order. The first one that matches wins.
       */

    /* Case A: Both values are valid — normal operation */
    if (valid1 == 1 && valid2 == 1)
    {
        return val1 - val2;
    }

    /* Case B: val1 is invalid but val2 is valid — first sensor fault */
    if (valid1 == 0 && valid2 == 1)
    {
        return -1;
    }

    /* Case C: val1 is valid but val2 is invalid — second sensor fault */
    if (valid1 == 1 && valid2 == 0)
    {
        return -2;
    }

    /* Case D: Both are invalid — this is the only remaining option, so no if needed */
    return -3;
}

int main()
{
    /* 
       Test each of the 4 cases plus one edge case to verify the function works correctly.
       Each line prints the inputs, the actual output, and what the output should be.
       */
    
    std::cout << "Both valid (8, 6): " << tester(8, 6) << " — expected: 2" << std::endl;
    std::cout << "val1 invalid (3, 8): " << tester(3, 8) << " — expected: -1" << std::endl;
    std::cout << "val2 invalid (8, 20): " << tester(8, 20) << " — expected: -2" << std::endl;
    std::cout << "Both invalid (1, 1): " << tester(1, 1) << " — expected: -3" << std::endl;
    std::cout << "Edge valid (5, 12): " << tester(5, 12) << " — expected: -7" << std::endl;

    return 0;
}
