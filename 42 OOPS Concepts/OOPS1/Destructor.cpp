#include<iostream>
#include<cstring>
using namespace std;

// Destructor -> using Memory Deallocate
// object  expire thava ave or out of scope thay tyare automtic destructor call thay 

// Jyare OBJECT create thay tyare automatically Constructor && Destructor bani jashe
   
// name same as class -- not return type -- not input parameter -- can't be more than one Destructor in a class

// use ~ sign

class Hero{
   
    private:
    int health;

    public:
    char *name;
    char level;
    
    Hero(){
        cout << "default Constructor" << endl;
        name = new char[100];
    }

    // Parameterized constructor
    
    Hero(int health){
        this->health = health;
    }

     Hero(int health, char level){
        this->level = level;
        this->health = health;
    }
     


    // Destructor
    ~Hero(){
        cout << "Destructor called" << endl;
    }
};

int main()
{
    // static - destructor call a automatically
    Hero a;
    
    // Dynamic - destructor called a Manually
    Hero *b = new Hero;
    // manually call in destructor
    delete b;

    return 0;
}