#include<iostream>
extern double warming; // declaration, not definition

void update(double dt);
void local();

using std::cout;
void update(double dt)
{
    // extern double warming; // declaration, not definition
    warming += dt;
    cout << "Updating global warming to " << warming << " degrees.\n";
}

void local()
{
    double warming = 0.8; // this is a local variable, not the global one
    cout << "Local warming is " << warming << " degrees.\n";
    cout << "But global warming is still " << ::warming << " degrees.\n";
}
