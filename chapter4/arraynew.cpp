#include<iostream>
using namespace std;
int main()
{
    double *p3 = new double[3]; // Dynamic array of 3 doubles
    p3[0] = 0.2;
    p3[1] = 0.5;
    p3[2] = 0.8;
    cout << "p3[1] is " << p3[1] << endl;
    p3 = p3 + 1; // Move pointer to the second element
    cout << "Now p3[0] is " << p3[0] << " and p3[1] is " << p3[1] << endl;
    p3 = p3 - 1; // Move pointer back to the first element
    delete[] p3; // Free the allocated memory
    return 0;
}
