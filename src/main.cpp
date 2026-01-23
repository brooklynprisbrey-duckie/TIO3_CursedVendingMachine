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

    return 0;
}
