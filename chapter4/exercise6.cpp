#include<iostream>
#include<string>
using namespace std;

struct CandyBar {
    string brand;
    double weight;
    int calories;
};

int main()
{
    CandyBar snacks[3] = {
        {"Mocha Munch", 2.3, 350},
        {"Choco Delight", 1.5, 250},
        {"Nutty Buddy", 2.0, 300}
    };
    for (const auto& snack : snacks) {
        cout << "Brand: " << snack.brand << ", Weight: " << snack.weight 
             << " lbs, Calories: " << snack.calories << endl;
    }
    return 0;
}
