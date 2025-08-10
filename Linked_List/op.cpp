#include<iostream>
#include<cstring>
using namespace std;


class Hero{

    private: 
    int health;

    public: 
    char *name;
    char level;

    Hero(){
        cout << "default Constructor" << endl;
        name  = new char[100];
     }

    Hero(int health){
        this->health = health;
    }


    Hero(int health, char level){
        this->level = level;
        this->health = health;
    }

    Hero(Hero &temp){
        char *ch = new char[strlen(temp.name) + 1];
        strcpy(ch, temp.name);
        this -> name = ch;
        
        cut << "cpy cnstructr: " << endl;
        this-health = temp.health;
        th..is-
    }   

    void print(){
        cout << endl;
        cout << "[Name: " << this->name << " ,";
        cout << "health:" << this->health << " ,";
        cout << "level:" << this->level << "]";
        cout << endl << endl;
    }

    int getHealth(){
        return health;
    }

    char getLevel(){
        return level;
    }  
    void setHealth(int h){
        health  = h;
    }

    void setLevel(char ch){
        level = ch;
    }

    void setName(char name[]){
        strcpy(this->name, name);
    }   
};


int main()
{   
    Hero hero1;

    hero1.setHealth(12);
    hero1.setLevel('D');
    char name[7] = "Babbar";
    hero1.setName(name);


    hero1.print();

    Hero hero2(hero1);
    hero2.print();



    return 0;
}