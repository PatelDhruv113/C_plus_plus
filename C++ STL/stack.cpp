#include<iostream>
#include<stack>
using namespace std;
int main()
{
    //LIFO = last in first out
    stack<string> s;

    s.push("dhruv");
    s.push("patel");
    s.push("kumar");

    cout<<"Top Element->"<<s.top()<<endl;

    s.pop();
    cout<<"Top Element->"<<s.top()<<endl;

    cout<<"size of stack :"<<s.size()<<endl;

    cout<<"Empty or not:"<<s.empty()<<endl;

    return 0;
}    