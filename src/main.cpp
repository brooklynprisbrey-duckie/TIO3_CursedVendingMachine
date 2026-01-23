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

    return 0;
}
