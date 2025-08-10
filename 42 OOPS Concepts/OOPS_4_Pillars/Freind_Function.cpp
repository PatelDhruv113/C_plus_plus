#include<iostream>
using namespace std;

// Friend Function
class base{
    int val1, val2;

    public:
       void get(){
          cout << "Enter two values:";
          cin >> val1 >> val2;
       }

       friend float mean(base obj);
};

  float mean(base obj)
  {
      return obj.val1 + obj.val2;
  }

int main()
{
    base obj;

    obj.get();
    cout << "\n sum is:" << mean(obj);
    
    return 0;
}