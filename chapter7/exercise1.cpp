#include<iostream>
using namespace std;

float harmonic(int x, int y);
int main()
{
    int num1 = 1;
    int num2 = 1;
    cout << "Enter a pair of numbers (0 for terminate):";
    while(cin>>num1>>num2 && num1!=0 && num2!=0)
    {
        cout << "Harmonic = " << harmonic(num1, num2) << endl;
        cout << "Enter a pair of numbers:";
    }
    return 0;
}
float harmonic(int x, int y)
{
    return 2.0 * x * y / (x + y);
}
