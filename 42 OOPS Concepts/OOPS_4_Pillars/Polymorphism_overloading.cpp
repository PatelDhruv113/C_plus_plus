#include<iostream>
using namespace std;

class A{
    //function same rakho to error avashe &&--> 
    // same name function ma parameters badalasho || parameter data type badalasho || function nu void or int  to chali jasje
    
    //Function overloading

    // OPERATOR OVERLOADING

    public:
    void sayHello(){
        cout << "Hello Dhruv ";
    }

    int sayHello(string name, int n){
        cout << "Hello Dhruv Patel" << endl;
        return n;
    }

    int sayHello(char name){
        cout << " Dhruv " << endl;
        return 1;
    }

    void sayHello(string name){
        cout << "Hello" << name << endl;
    }
};
//Operator overloading
class B{
    public:
    int a;
    int b;

    public:
    int add(){
        return a + b;
    }

    void operator + (B &obj){   //B - Current object && obj - input 
        int value1 = this -> a;
        int value2 = obj.a;
        cout << "output" << value2 - value1 << endl;
    }

     void operator() (){
        cout << "me bracket hu" << endl;
    }
};

int main()
{


//    B obj1, obj2;

//    obj1.a = 4;
//    obj2.a = 7;

//    obj1 + obj2;

       
    // bracket operator overload
    B obj;
    obj();



    // A obj;
    // obj.sayHello("dhruv", 12);

    return 0;
}