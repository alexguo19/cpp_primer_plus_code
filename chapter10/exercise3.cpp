#include<iostream>
#include<cstring>
#include "exercise3.h"

Golf::Golf(const char *name, int hc)
{
    std::strncpy(fullname, name, LEN - 1);
    fullname[LEN - 1] = '\0'; // Ensure null-termination
    handicap = hc;
}

int Golf::setgolf()
{
    char str[LEN];
    int hand;
    std::cout << "Enter full name: ";
    std::cin.get(str, LEN);
    if(str[0] == '\0')
    {
        std::cin.clear();
        return 0;
    }
    while(std::cin.get() != '\n')
        continue;
    std::cout << "Enter handicap: ";
    (std::cin >> hand).get();
    Golf tmp {str, hand};
    *this = tmp;
    return 1;
}

void Golf::setgolf(int hc)
{
    handicap = hc;
}

void Golf::showgolf() const
{
    std::cout << "Full name: " << fullname << "\nHandicap: " << handicap << std::endl;
}

