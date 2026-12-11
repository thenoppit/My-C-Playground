#include <iostream>

constexpr int ROWS = 20;
constexpr int COLS = 20;

int main () 
{   

    {
        std::cout << "\033[2J";
        std::cout << "\033[H";
        std::cout << (ROWS)(COLS) << # << std::endl;
        
    };
};