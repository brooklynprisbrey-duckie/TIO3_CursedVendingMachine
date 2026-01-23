#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

struct menu{
    int code;
    std::string food;
    float price;
};

int main()
{
    //instantiating random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    menu chips;
    chips.code = 1;
    chips.food = "Chips";
    chips.price = 1.25;
    menu soda;
    soda.code = 2;
    soda.food = "Soda";
    soda.price = 1.00;
    menu candy;
    candy.code = 3;
    candy.food = "Candy";
    candy.price = 0.75;

    std::cout << std::setw(3) << chips.code << std::setw(7) << chips.food << std::setw(6) << chips.price << std::endl;
    std::cout << std::setw(3) << soda.code << std::setw(7) << soda.food << std::setw(6) << soda.price << std::endl;
    std::cout << std::setw(3) << candy.code << std::setw(7) << candy.food << std::setw(6) << candy.price << std::endl;
    std::cout << std::setw(3) << 4 << std::setw(7) << "Quit" << std::setw(6) << "-" << std::endl;

    return 0;
}
