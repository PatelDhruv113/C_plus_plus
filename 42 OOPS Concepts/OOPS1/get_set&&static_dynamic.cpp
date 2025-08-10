#include<iostream>
using namespace std;

class Hero {
    
    private:
    int health;

    public:
    char level;
    public:
    void print(){
        cout << "level is = :" << level << endl;
    }

    int getHealth(){
        return health;
    }
    
    char getLevel(){
        return level;
    }
    void setHealth(int h){
       health = h;
    }

    void setLevel(char ch){
        level = ch;
    }
};

int main(){
    
    // statically
    Hero a;

    a.setHealth(30);
    a.setLevel('B');
    cout << "level is" <<a.level << endl;
    cout << "health is " << a.getHealth() << endl;

    // dynamically
    Hero *b = new Hero;
    
    b->setHealth(90);
    b->setLevel('A');

    cout << "level is" <<b->level << endl;
    cout << "health is " << (*b).getHealth() << endl;

    
    
   
   
   
   
   
   
   
   
   
    // Hero h1;
    
    // h1.setHealth(22);
    // cout <<"health is:" << h1.getHealth() << endl;

    // // h1.health = 10;
    
    // // cout << h1.health <<" ";
    // h1.print();
    return 0;
}