#include<iostream>
using namespace std;

int main()
{
    // NULL Pointer -> Pointing to nothing 
    /*
    int *d = NULL;
    cout<< d;
    */

    //Double Pointers
    /*
    int a = 10;
    int * p = & a; //pointer
    int ** q = & p; //pointer-to-pointer
    cout << & a << endl;                                   // ADDRESS   a = 8   p = 8  * q = 8  &p = 4   q = 4  **q  = 4
    cout << p << endl;
    cout << * q << endl;
    cout << & p << endl;
    cout << q << endl;
      cout << a << endl;
    cout << *p << endl;
    cout << **q << endl;

    cout << &p << endl;
    cout << &q << endl;
    cout << &a << endl;
     */

   // VOID Pointer -> hold an address & typecast any type  & cannot be dereferenced 

    void * ptr;
    int i = 10;
    // assign int address to void
    ptr = & i;
    cout << "Address of variable i :" << & i << endl;
    cout << "Address where the void pointer is pointing :" << ptr <<  endl;          

   //WILD Pointer   -> declare but not initialied
   int * p; 
   int a = 10;
   p = &a; 
   * p = 12;

   cout << *p;

   //Dangling Pointers  Next file creat 25Dangling_Pointers

    return 0;
}