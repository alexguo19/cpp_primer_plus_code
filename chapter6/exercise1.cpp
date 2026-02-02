#include<iostream>
#include<cctype>
using namespace std;

int main()
{
    cout << "Enter text, and type @ to terminate input:\n";
    char ch;

    cin.get(ch);
    while (ch != '@')
    {
        if (islower(ch)){
            ch = toupper(ch);
            cout << ch;
        }
        else if (isupper(ch)){
            ch = tolower(ch);
            cout << ch;
        }
        else if (!isalnum(ch))
            cout << ch;
        cin.get(ch);
    }
    return 0;
}