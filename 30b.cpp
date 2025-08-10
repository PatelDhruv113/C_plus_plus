#include<iostream>
using namespace std;

// Global variable is BAD practice  -> (koi pn global variable Change kari de to all function ma change thai jashe)  === Aana Global Variable karata to use REFERENCE VARIABLE

int score = 15;   //Global Variable te All     Function ma chale

void a(int& i){
    cout << score << "in a" << endl;
    cout << i << endl;
    
}
void b(int& i){
    cout << score << "in b" << endl;
    cout << i;
}
int main(){
    cout << score << "int main " << endl;
 
    int i = 5; //(local variable) ae main() sudhi j jivit rahese
               // local variable tena function {} sudi j chale
    a(i);
    b(i);
    return 0;
}