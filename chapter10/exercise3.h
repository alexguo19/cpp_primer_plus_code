#ifndef EXERCISE3_H
#define EXERCISE3_H
#include<string>

class Golf
{
private:
    static const int LEN = 40;
    char fullname[LEN];
    int handicap;
public:
    Golf(const char * name = "", int hc = 0);
    int setgolf();
    void setgolf(int hc);
    void showgolf() const;
};

#endif