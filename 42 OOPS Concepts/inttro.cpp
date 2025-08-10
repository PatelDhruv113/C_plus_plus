#include<iostream>
using namespace std;


class base{

    public: 
    int val1;
    
    private:
    int val2;

    public:
    void get(){
        cout << "Enter two values:" << endl;
        cin >> val1 >> val2;
    }

    friend float mean(base b);
};

float mean(base b){
    return b.val1 + b.val2;
}

int main(){

   base b;
  
   b.get();

   cout << "sum:"<< mean(b);

    return 0;
}


