#include "exercise6.h"
#include <iostream>
using namespace std;
int main()
{
    Move move1(2.0, 3.0);
    Move move2(4.0, 5.0);
    Move move3;
    move3 = move1.add(move2);
    cout << "New move";
    move3.showmove();
    move3.reset(1.0, 3.0);
    cout << "After reset:";
    move3.showmove();
    return 0;
}
