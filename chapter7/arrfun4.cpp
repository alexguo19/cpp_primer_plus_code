#include<iostream>
using namespace std;
const int ArSize = 8;
int sum_arr(const int *begin, const int *end);
int main()
{
    int cookies[ArSize] = {1, 2, 4, 8, 16, 32, 64, 128};
    int sum = sum_arr(cookies, cookies + ArSize);
    cout << "Total cookies eaten: " << sum << endl;
    sum = sum_arr(cookies, cookies + 3); // sum first three elements
    cout << "First three cookies eaten: " << sum << endl;
    sum = sum_arr(cookies + 4, cookies + 8); // sum last four elements
    cout << "Last four cookies eaten: " << sum << endl;
    return 0;
}
int sum_arr(const int *begin, const int *end)
{
    const int *pt;
    int total = 0;
    for (pt = begin; pt != end; pt++)
        total += *pt;
    return total;
}
