#include<iostream>
#include<string>
using namespace std;

struct Pizza {
    string company;
    float diameter;
    float weight;
};

int main() {
    Pizza* pizza = new Pizza;
    
    cout << "Enter the pizza diameter: ";
    cin >> pizza->diameter;
    
    cout << "Enter the pizza company name: ";
    cin.ignore();
    getline(cin, pizza->company);
    
    cout << "Enter the pizza weight: ";
    cin >> pizza->weight;
    
    cout << "\nPizza Information:\n";
    cout << "Company: " << pizza->company << endl;
    cout << "Diameter: " << pizza->diameter << " inches" << endl;
    cout << "Weight: " << pizza->weight << " ounces" << endl;
    delete pizza;
    return 0;
}