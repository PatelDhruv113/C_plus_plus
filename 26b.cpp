#include<iostream>
using namespace std;

// char pointer

int main() {

    //Note : Array && ch   implementation different ways
    
    int arr[5] = {1, 2, 3, 4, 5};
    char ch[6] = "abcde";


    cout << arr << endl;
    //attention here
    cout << ch << endl;

    char *c = &ch[0];
    //prints entire string 
    cout << c << endl;
    
    char temp = 'z';
    char *p = &temp;

    cout << "output :" << p << endl;  //wrong output in your terminal true,-> z??j

    char g[6] = "dhruv";
    char *s = "dhruv";       //RiskY  ae karana Nahi
    cout << *s <<endl;

    return 0;
}