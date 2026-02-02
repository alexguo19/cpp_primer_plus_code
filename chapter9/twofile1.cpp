#include<iostream>
using namespace std;
int tom = 3;
int dick = 30;
static int hurry = 300;

//function prototype
void remote_access();

int main()
{
    cout << "main() reports the following addresses:\n";
    cout << &tom << " = &tom, " << &dick << " = &dick, " << &hurry << " = &hurry\n";
    cout << tom << " = tom, " << dick << " = dick, " << hurry << " = hurry\n";
    remote_access();
    return 0;
}
