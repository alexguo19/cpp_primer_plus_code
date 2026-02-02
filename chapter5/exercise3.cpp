#include<iostream>
using namespace std;
int main()
{
    int num;
    int sum = 0;
    cout << "Enter an integer (0 as terminator): " << endl;
    cin >> num;
    while (num!= 0)
    {
        sum += num;
        cout << "Current sum: " << sum << endl;
        cin >> num;
    }
    return 0;
}
