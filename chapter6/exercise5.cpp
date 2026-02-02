#include<iostream>
using namespace std;
int main()
{
    int rev;
    double tax;
    cout << "Enter the revenue: ";
    cin >> rev;
    while(cin && (rev >=0))
    {
        if(rev <= 5000)
        {
            cout << "No tax" << endl;
        }else if (rev >= 5001 && rev <= 15000)
        {
            tax = (rev - 5000) * 0.10;
            cout << "Tax: " << tax << endl;
        }else if (rev >= 15001 && rev <= 35000)
        {
            tax = (10000 * 0.10) + (rev - 15000) * 0.15;
            cout << "Tax: " << tax << endl;            
        }else if (rev >= 35001)
        {
            tax = (10000 * 0.10) + (20000 * 0.15) + (rev - 35000) * 0.20;
            cout << "Tax: " << tax << endl;
        }
        cout << "Enter the revenue: ";
        cin >> rev;
    }
    return 0;
}
