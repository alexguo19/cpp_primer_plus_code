#include<iostream>
using namespace std;
int main()
{
    int nights = 1001;
    int *pt = new int; // allocate an int on the heap
    *pt = 1001; // assign value to allocated memory
    cout << "nights value = ";
    cout << nights << "; location = " << &nights << endl;
    cout << "int ";
    cout << "value = " << *pt << "; location = " << pt << endl;
    double *pd = new double; // allocate a double on the heap
    *pd = 10000001.0; // assign value to allocated memory

    cout << "double ";
    cout << "value = " << *pd << "; location = " << pd << endl;
    cout << "location of pointer pd = " << &pd << endl;
    cout << "size of pt = " << sizeof(pt);
    cout << "; size of *pt = " << sizeof(*pt) << endl;
    cout << "size of pd = " << sizeof(pd);
    cout << "; size of *pd = " << sizeof(*pd) << endl;
    return 0;
}
