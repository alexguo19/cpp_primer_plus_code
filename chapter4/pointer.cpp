#include<iostream>
using namespace std;
int main()
{
    int updates = 6;
    int * p_updates;
    p_updates = &updates;
    cout << "Value of updates = " << updates << endl;
    cout << ", *p_updates = " << *p_updates << endl;
    cout << "Address: &updates = " << &updates << endl;
    cout << ", p_updates = " << p_updates << endl;
    *p_updates = *p_updates + 1;
    cout << "Updated value of updates: " << updates << endl;
    return 0;
}
