#include <iostream>
#include <cstdlib>
#include <chrono>
#include <cmath>
#include <iomanip>
#include <sstream>

/*
    Dice Roll — 6-sided dice with a rule per face
    ---------------------------------------------
    Rolls a 6-sided dice `totalRolls` times and applies one rule for
    each face. Every rule result is added to a single running sum,
    printed at the end. "Number before"/"number after" refer to the
    roll immediately before/after the current roll in the sequence.
    Frequencies and the share of each face are printed at the very end.

        6 -> add the number after        (e.g. 6, 5 -> 6 + 5 = 11)
        1 -> subtract the number before  (e.g. 4, 1 -> 1 - 4 = -3)
        5 -> multiply the number after   (e.g. 5, 3 -> 5 * 3 = 15)
        2 -> divide the number before by 2 (e.g. 4, 2 -> 4 / 2 = 2)
        4 -> square the number after     (e.g. 4, 2 -> 2^2 = 4)
        3 -> square root the number before (e.g. 4, 3 -> sqrt(4) = 2)

    Rules that need a missing neighbor are skipped: the first roll runs
    only after-rules (6, 5, 4) and the last roll runs only before-rules
    (1, 2, 3). srand seeds the random generator from the current time
    in milliseconds, so each run starts from a different sequence.
*/

int rollDice()
{
    return std::rand() % 6 + 1;
}

int main()
{
    const int totalRolls = 10;

    const auto seed = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now().time_since_epoch()
    ).count();
    std::srand(static_cast<unsigned int>(seed));

    int rolls[totalRolls];
    int counts[7] = {0};
    for (int i = 0; i < totalRolls; ++i) {
        rolls[i] = rollDice();
        counts[rolls[i]]++;
    }

    std::cout << "Dice Roll — " << totalRolls << " rolls of a 6-sided dice" << std::endl;
    std::cout << "-------------------------------------" << std::endl;
    std::cout << "Rolls: ";
    for (int i = 0; i < totalRolls; ++i) {
        std::cout << rolls[i] << " ";
    }
    std::cout << std::endl;

    std::cout << std::fixed << std::setprecision(2);

    double runningSum = 0.0;

    for (int i = 0; i < totalRolls; ++i) {
        const int roll = rolls[i];
        const bool hasBefore = (i > 0);
        const bool hasAfter = (i < totalRolls - 1);

        bool applied = false;
        double result = 0.0;

        std::stringstream detail;
        detail << std::fixed << std::setprecision(2);

        switch (roll) {
            case 6:
                if (hasAfter) {
                    result = roll + rolls[i + 1];
                    detail << "add number after: 6 + " << rolls[i + 1]
                           << " = " << result;
                    applied = true;
                }
                break;
            case 1:
                if (hasBefore) {
                    result = roll - rolls[i - 1];
                    detail << "subtract number before: 1 - " << rolls[i - 1]
                           << " = " << result;
                    applied = true;
                }
                break;
            case 5:
                if (hasAfter) {
                    result = roll * rolls[i + 1];
                    detail << "multiply number after: 5 * " << rolls[i + 1]
                           << " = " << result;
                    applied = true;
                }
                break;
            case 2:
                if (hasBefore) {
                    result = rolls[i - 1] / 2.0;
                    detail << "divide number before by 2: " << rolls[i - 1]
                           << " / 2 = " << result;
                    applied = true;
                }
                break;
            case 4:
                if (hasAfter) {
                    result = rolls[i + 1] * rolls[i + 1];
                    detail << "square number after: " << rolls[i + 1]
                           << "^2 = " << result;
                    applied = true;
                }
                break;
            case 3:
                if (hasBefore) {
                    result = std::sqrt(rolls[i - 1]);
                    detail << "square root number before: sqrt("
                           << rolls[i - 1] << ") = " << result;
                    applied = true;
                }
                break;
        }

        if (applied) {
            runningSum += result;
            std::cout << "Roll " << (i + 1) << " (" << roll << "): "
                      << detail.str() << "  -> running sum: " << runningSum
                      << std::endl;
        } else {
            std::cout << "Roll " << (i + 1) << " (" << roll << "): "
                      << "skipped (no neighbor)" << std::endl;
        }
    }

    std::cout << "-------------------------------------" << std::endl;
    std::cout << "Final running sum: " << runningSum << std::endl;

    std::cout << "-------------------------------------" << std::endl;
    std::cout << "Roll frequency:" << std::endl;
    for (int n = 1; n <= 6; ++n) {
        double percentage = 100.0 * counts[n] / totalRolls;
        std::cout << "  " << n << ": " << counts[n] << " rolls (" << percentage << "%)" << std::endl;
    }
}
