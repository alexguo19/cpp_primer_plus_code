#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char animal[20] = "bear";
    const char *bird = "wren";
    char *ps;

    cout << animal << " and ";
    cout << bird << "\n";

    cout << "Enter a kind of animal: ";
    cin >> animal;
    ps = animal;
    cout << ps << "!\n";
    cout << "Before using strcpy(): ";
    cout << animal << " at " << (int *) animal << "\n";
    cout << ps << " at " << (int *) ps << endl;

    ps = new char[strlen(animal) + 1];
    strcpy(ps, animal);
    cout << "After using strcpy(): ";
    cout << animal << " at " << (int *) animal << "\n";
    cout << ps << " at " << (int *) ps << "\n";
    delete [] ps;
    return 0;
}
