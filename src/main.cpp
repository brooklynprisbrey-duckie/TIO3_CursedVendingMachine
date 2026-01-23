#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

int main()
{
    //instantiating random number generator
    srand(static_cast<unsigned int>(time(nullptr)));
    std::cout << "testing";
    return 0;
}
