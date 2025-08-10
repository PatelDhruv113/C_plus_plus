#include<iostream>
using namespace std;

int& func(int a){   //this function is bad practice
    int num = a;
    int& ans = num;
    return ans;
}
 // above same issue in pointer
 int* issue(int n){
    int* ptr = &n;
    return ptr;
 }
void update2(int& n){
    n++;
}

void update1(int n){
    n++;
}

int main() {

    /*
    //reference variable

    int i = 5;

    //create a ref variable 

    int &j = i;       // Ref ma i OR j thi access kari shakay

    cout << i << endl;
    i++;
    cout << i << endl;
    j++;
    cout << i << endl;
    cout << " j:" <<j <<endl;
   */
  
  int n = 5;
  cout << "Before " << n << endl;
  update2(n);
  cout << "After" << n << endl;   

 cout << "func :" << func(n) <<endl; // video ma output ma error avse

 cout << "Pointer issue: " << issue(n) << endl;




    return 0;
}