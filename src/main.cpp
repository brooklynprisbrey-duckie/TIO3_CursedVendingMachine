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
    std::cout << "testing";
    menu Candy;
    Candy.code = 1;
    Candy.food = "Candy";
    Candy.price = 0.75;
    return 0;
}
