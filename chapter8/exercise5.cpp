#include <iostream>
#include <cstring>

using namespace std;

template <typename T>
T max5(T arr[])
{
    T max = arr[0];
    for(int i = 1; i < 5; i++)
        if(arr[i] > max)
            max = arr[i];
    return max;
}

int main()
{
    int arrInt[5] = {1, 3, 5, 7, 12};
    double arrDouble[5] = {1.1, 3.3, 5.5, 7.7, 9.9};
    int maxInt = max5(arrInt);
    double maxDouble = max5(arrDouble);
    cout << "Max int: " << maxInt << endl;
    cout << "Max double: " << maxDouble << endl;
    return 0;
}
