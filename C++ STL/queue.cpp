#include<iostream>
#include<queue>
using namespace std;
int main()
{
    //FIFO = first in first out

     queue<string> q;

    q.push("dhruv");
    q.push("patel");
    q.push("kumar");
   
    cout<<"Size after pop: "<<q.size()<<endl;

    cout<<"First Element :"<<q.front()<<endl;
    q.pop();
    cout<<"First Element :"<<q.front()<<endl;

    cout<<"Size after pop: "<<q.size()<<endl;

   








    return 0;
}    