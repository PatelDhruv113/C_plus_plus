#include<iostream>
using namespace std;
//Hybrid Inheritance ---> Combination of more than 1 type of inheritance  ===>  follows multiple and hierarchical

class A{
   public:
   void apple(){
    cout << "Apple " << endl;
   }
};

class D{
    public:
    void dryFruit(){
        cout << "dryfruit" << endl;
    }
};

class C: public A, public D{
    public:
    void cherries(){
        cout << "cheries" << endl;
    }
};

int main(){
     
     C obj1;
     obj1.apple();
     obj1.dryFruit();
     obj1.cherries();

     D obj2;
     obj2.dryFruit();

    A obj3;
    obj3.apple();
    
    return 0;
}