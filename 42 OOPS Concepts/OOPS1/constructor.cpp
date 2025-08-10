#include<iostream>
using namespace std;

class Hero{
   
    private:
    int health;

    public:
    char level;
    
    // Hero(){
    //     cout << "default Constructor" << endl;
    // }

    // Parameterized constructor
    
    Hero(int health){
        this->health = health;
    }

     Hero(int health, char level){
        this->level = level;
        this->health = health;
    }

    void print(){
        cout << level << endl;
    }

};

int main()
{
    Hero h1();

    Hero ramesh(10);
    cout << "Address of ramesh" << &ramesh << endl;
    ramesh.print();


    Hero *h = new Hero(11);

    Hero temp(22, 'B');
    
    h->print();




    return 0;
}