#include <iostream>
#include <cstdlib>
#include <chrono>

/*
    do-while loop
    -------------
    A do-while loop is written do { ... } while (condition);

    Unlike a while loop, the condition is checked AFTER the loop body,
    so the body always executes at least once.

    In this program, the loop body generates a random grade between 0
    and 100 using rand() % 101, prints it, and then the loop condition
    (grade < 80) is checked. If the grade is below 80, the body runs
    again and a new grade is generated. The loop exits as soon as a
    grade of 80 or higher is rolled.

    srand seeds the random generator from the current time in
    milliseconds, so each run starts from a different sequence.
*/

int main()
{
    int grade;

    // Seed the random generator with the current time in milliseconds
    const auto seed = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now().time_since_epoch()
    ).count();
    std::srand(static_cast<unsigned int>(seed));

    do {
        // Generate a random grade (0..100)
        grade = std::rand() % 101;
        std::cout << "Rolled: " << grade << std::endl;
    } while (grade < 80);

    // Write results
    std::cout << "Passing grade (80+) = " << grade << std::endl;
}
