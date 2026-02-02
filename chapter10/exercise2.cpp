#include<iostream>
#include "exercise2.h"
#include<cstring>
using namespace std;

Person::Person(const std::string & ln, const char * fn){
    lname = ln;
    strncpy(fname, fn, LIMIT - 1);
    fname[LIMIT - 1] = '\0'; // Ensure null-termination
}

void Person::Show() const{
    std::cout << "Name:" << lname << "\nfname:" << fname << std::endl;
}

void Person::FormalShow() const{
    std::cout << "Formal name:" << fname << " " << lname << std::endl;
}

