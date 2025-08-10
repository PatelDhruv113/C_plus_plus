#include<iostream>
using namespace std;

int main() {
// a) Function Call
/*
int * func() {
    int x = 10;
    return &x;
}
int main() {
    int * p = func();

    cout << *p;
    return 0;
}
*/

/*
// b) Deallocation of memory

int main() {
    //dynamic memory allocation.
    int * p = (int * ) malloc(sizeof(int));
    //after calling free() p becomes a dangling pointer
    free(p);
    //now p no more a dangling pointer.
    p = NULL;

    cout << p;
    return 0;
}
*/

//c) Variable goes out of scope

// void main() {
//     int * ptr;
//     ..... //any code statements
//     {   int ch;
//         ptr = & ch;
//     }
//     ....
//     // Here ptr is dangling pointer
// }

char b[] = "xyz";
char *c = &b[0];
cout << c[0] << endl;

 return 0;
}