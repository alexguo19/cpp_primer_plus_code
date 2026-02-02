#ifndef EXERCISE8_H
#define EXERCISE8_H

typedef double Item;
class List{
private:
    enum {MAX = 10};
    Item items[MAX];
    int top;
public:
    List();
    bool isempty() const;
    bool isfull() const;
    void add(const Item &);
    void show() const;
    void visit(void (*pf)(Item &));
};

#endif