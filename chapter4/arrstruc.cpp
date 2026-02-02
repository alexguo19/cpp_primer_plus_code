#include<iostream>
using namespace std;
struct inflatable{
    char name[20];
    float volume;
    double price;
};

int main(){
    inflatable guests[2] = {
        {"Bambi the deer", 0.5, 29.99},
        {"Godzilla", 2000.0, 565.99}
    };
    cout << "The guests " << guests[0].name << " and " << guests[1].name 
         << " have a combined volume of " 
         << guests[0].volume + guests[1].volume << " cubic feet.\n";
    return 0;
}
