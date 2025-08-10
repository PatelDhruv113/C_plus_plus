#include<iostream>
using namespace std;

// MultiLevel --> derived class becomes the base class of the new class
class Animal{
    public:
    int age;
    int weight;

    public:
    void speak(){
        cout << "Speaking " << endl;
    }
};
class Dog: public Animal{

};

class GermanShephared: public Dog{
   
};

int main(){

    GermanShephared g;
    g.speak();

    return 0;
}