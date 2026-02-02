#include<iostream>
using namespace std;
int main()
{
    cout << "Please enter two integers: ";
    int a, b;
    cin >> a >> b;
    int sum = 0;
    for(int i=a; i<=b; ++i)
    {
        sum += i;
    }
    cout << "The sum of integers from " << a << " to " << b << " is " << sum << endl;
    return 0;
}
