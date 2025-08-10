#include<iostream>
using namespace std;

// Static keyword
// static Data Member => belongs to class not Object == don't become Object for access

// this keyword na hoy = because point to object ==> So not belongs to Object

// static function can access only a static member

class Hero{
   
    private:
    int health;

    public:
    char *name;
    char level;
    static int timeToComplete;
    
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
     
    static int random(){
        return timeToComplete;
    }

};

int Hero :: timeToComplete = 5;

int main()
{
    // not need make a Object
   cout << Hero::timeToComplete << endl;
   cout << Hero :: random() << endl;

    return 0;
}