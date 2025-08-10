#include<iostream>
#include<set>
using namespace std;
int main()
{
    //Unique Element are stored
    //Element stored after not modification
    //ya to element dalo ya delete karo 
    //return in sorted element 
    
    //insert, erase,  find,  count = Time complexity is o(logn)
    //size, begin, end = T.C = o(1)
    set<int> s;

    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(1);
    s.insert(1);
    s.insert(1);
    s.insert(6);
    s.insert(0);
    s.insert(0);   

    for(int i:s)
    {
        cout<<i<<endl;
    }cout<<endl;

    set<int>::iterator it = s.begin();
    it++;

    s.erase(it);
    
    for(int i:s)
    {
        cout<<i<< endl;
    }cout<< endl;
    
    //COUNT function use for Element present or not
    cout<<"5 is present or not->"<<s.count(5)<<endl;
    
    set<int>::iterator itr = s.find(5);

    
    for(auto it=itr; it!=s.end(); it++ )
    {
        cout<<*it<<endl;
    }cout<< endl;
    
    
     







 return 0;
}