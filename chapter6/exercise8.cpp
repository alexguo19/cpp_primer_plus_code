#include<iostream>
#include<fstream>
using namespace std;

const int SIZE = 60;
int main()
{
    char filename[SIZE];
    ifstream inFile;
    cin.getline(filename, SIZE);
    inFile.open(filename);
    if (!inFile.is_open())
    {
        cerr << "Could not open the file " << filename << endl;
        cout << "Program terminating." << endl;
        exit(EXIT_FAILURE);
    }
    char ch;
    int count = 0;
    inFile >> ch;
    while (inFile.good())
    {
        ++count;
        inFile >> ch;
    }
    cout << "Number of characters in the file: " << count << endl;
    inFile.close();
    return 0;
}
