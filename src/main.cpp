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

    int done = 1;
    while (done) {//the big loop
        bool valid = false;
        int userChoice;
        while (!valid) {
            std::cout << std::setw(4) << "code" << std::setw(7) << "food" << std::setw(6) << "price" << std::endl;
            std::cout << std::setw(4) << chips.code << std::setw(7) << chips.food << std::setw(6) << chips.price << std::endl;
            std::cout << std::setw(4) << soda.code << std::setw(7) << soda.food << std::setw(6) << soda.price << std::endl;
            std::cout << std::setw(4) << candy.code << std::setw(7) << candy.food << std::setw(6) << candy.price << std::endl;
            std::cout << std::setw(4) << '4' << std::setw(7) << "Quit" << std::setw(6) << '-' << std::endl;
            std::cout << "Pick your poison (Enter code) at the Cursed Vending Machine (trademark pending)" << std::endl;
            std::cin >> userChoice;
            if (userChoice == 4) {
                valid = true;
                break;
            }
            else if (userChoice != 1 && userChoice != 2 && userChoice != 3) {
                std::cout << "rejected" << std::endl;
            }
            else {
                std::cout << "accepted" << std::endl;
                valid = true;
            }
        }
        done = 0;
    }
    return 0;
}
