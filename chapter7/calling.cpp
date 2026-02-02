#include<iostream>
using namespace std;

void simple();
int main() {
    cout << "main() will call simple() function" << endl;
    simple();
    cout << "main() is done with simple() function" << endl;
    return 0;
}

void simple() {
    cout << "I'm but a simple function.\n" << endl;
}
