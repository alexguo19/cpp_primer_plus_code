#include<iostream>
#include <cstring>
using namespace std;

struct CandyBar {
    char brand[30];
    float weight;
    int calories;
};

void set(CandyBar &, const char * brand="Millennium Munch", double weight=2.85, int heat=350);
void show(const CandyBar &);

int main() {
    CandyBar cb;
    char brand[] = "Munich";
    double weight = 4.85;
    int heat = 650;

    set(cb);
    cout << "Original Bar:" << endl;
    show(cb);

    set(cb, brand, weight, heat);
    cout << "New Bar: " << endl;
    show(cb);
    return 0;
}
void set(CandyBar &cb, const char * brand, double weight, int heat)
{
    strcpy(cb.brand, brand);
    cb.weight = weight;
    cb.calories = heat;
}
void show(const CandyBar &cb)
{
    cout << "Brand: " << cb.brand << endl;
    cout << "Weight: " << cb.weight << endl;
    cout << "Calories: " << cb.calories << endl;
}
