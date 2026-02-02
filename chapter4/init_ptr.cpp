#include<iostream>
using namespace std;
int main()
{
    int higgens = 5;
    int *pt = &higgens;
    cout << "Value of higgens: " << higgens << endl;
    cout << "Address of higgens: " << &higgens << endl;
    cout << "Value of pt (Address of higgens): " << pt << endl;
    cout << "Value pointed to by pt: " << *pt << endl;
    return 0;
}
