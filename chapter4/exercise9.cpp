#include<iostream>
#include<string>
#include<array>
using namespace std;

struct CandyBar
{
    string brand;
    double weight;
    int calories;
};

int main()
{
    array<CandyBar, 3> snacks = {{
        {"Mocha Munch", 2.3, 350},
        {"Choco Delight", 1.5, 250},
        {"Caramel Crunch", 2.0, 300}
    }};
    for(const auto& snack : snacks)
    {
        cout << "Brand: " << snack.brand << ", Weight: " << snack.weight 
             << ", Calories: " << snack.calories << endl;
    }
    return 0;
}
