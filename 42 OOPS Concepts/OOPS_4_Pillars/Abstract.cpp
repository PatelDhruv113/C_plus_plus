#include<iostream>
using namespace std;

class Base{
    public:
    virtual void s();    
};

class Derived : public Base{
    public:
    void s(){
        cout << "Virtual Function in Derived class" << endl;
    }
};

int main()
{
    Base *b;
    Derived d;

    b= &d;
    
    b->s();

    
    return 0;
}