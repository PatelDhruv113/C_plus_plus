#include<iostream>
using namespace std;

class base
{
    int val1, val2;
    public:
       void get(){
        cout << "enter a val1 && val2 : " << endl;
        cin >> val1 >> val2;
       }
       friend int sum(base obj);
};

int sum(base obj){
    return obj.val1 + obj.val2;
}

int main()
{ 
    base b;
    b.get();

    cout << "sum is:" << sum(b) << endl;

    return 0;
}