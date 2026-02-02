#include<iostream>
using namespace std;
int main()
{
    const int ArSize = 10;
    double donations[ArSize];
    cout << "Enter the donations (up to " << ArSize << "):\n";
    int sum = 0;
    int average = 0;
    int i = 0;
    int count = 0;
    while (i < ArSize && cin >> donations[i])
    {
        sum += donations[i];
        i++;
        if(i < ArSize)
            cout << "Enter a value" << ": ";
    }
    average = sum / i;
    cout << "\nThe average of the " << i << " values is: " << average << "\n";
    for(int j = 0; j < i; j++)
    {
        if(donations[j] > average)
            count ++;
    }
    cout << "\nThe number of values above the average is: " << count << "\n";
    return 0;
}
