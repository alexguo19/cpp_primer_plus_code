#include<iostream>
using namespace std;
int main()
{
    cout << "Enter the starting countdown value: ";
    int limit;
    cin >> limit;
    int i;
    for (i = limit; i>0; i--)
    {
        cout << "i = " << i << endl;
    }
    cout << "Done now i = " << i << endl;
    return 0;
}
