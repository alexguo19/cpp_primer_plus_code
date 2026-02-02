#include<iostream>
using namespace std;

void print(const char *str, int n=0);

int main() {
    char str[10] = "Hello";
    cout << "call 1" <<endl;
    print(str);
    cout << "call 2" <<endl;
    print(str);
    cout << "call 3" <<endl;
    print(str, 1);
    return 0;
}

void print(const char *str, int n=0)
{
    static int times = 1;
    if(n)
    {
        for (int i = 0; i <= times; i++)
            cout << str << endl;
    }
    else
    {
        cout << str << endl;
    }
    times++;
}
