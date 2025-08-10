#include<iostream>
#include<map>
using namespace std;
int main()
{
    //unique element 
    //1 key ->only 1 value to point 
      
      //insert,erase -> o(log n)
      map<int,string> m;

      m[1] = "dhruv";
      m[12] = "patel";
      m[3] = "kumar";
      

      m.insert({5,"bheem"});
      cout<<"Before Erase"<<endl;
      for(auto i:m)
      {
        cout<<i.first<<" "<<i.second<<endl;
      }

      cout<<"finding 12-> "<<m.count(12)<<endl;

      m.erase(12);
      cout<<"After erase->" <<endl;

      for(auto i:m)
      {
        cout<<i.first<<" "<<i.second<<endl;
      } 

      auto it = m.find(5);
      for(auto i=it; i!= m.end(); i++)
      {
        cout<<(*i).first<<endl;
      }
      
    return 0;
}      