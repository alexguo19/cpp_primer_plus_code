#include<iostream>
#include<string>
using namespace std;

struct Pizza
{
    string name;
    double diameter;
    double weight;
};

int main()
{
    Pizza pizza1;
    cout << "Enter pizza name: ";
    getline(cin, pizza1.name);
    cout << "Enter pizza diameter (in inches): ";
    cin >> pizza1.diameter;
    cout << "Enter pizza weight (in pounds): ";
    cin >> pizza1.weight;
    cout << "\nPizza Details:\n";
    cout << "Name: " << pizza1.name << endl;
    cout << "Diameter: " << pizza1.diameter << " inches" << endl;
    cout << "Weight: " << pizza1.weight << " pounds" << endl;  
    return 0;
}
