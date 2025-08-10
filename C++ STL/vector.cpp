#include<iostream>
#include<vector>
using namespace std;
int main()
{
 
    vector<int> a(5,1); //1 means 1 se intitialize  
    
    cout<<"print a"<< endl;
    for(int i:a)
    {
        cout<<i<<" ";
    }

    //a vector na all element copy into last vector ma
     vector<int> last(a);   

     cout<<"print last"<<endl;
     for(int i:last){
        cout<<i<<" ";
     }

    vector<int> v;

    cout<<"Capacity is:"<<v.capacity()<<endl;

    v.push_back(1);
    cout<<"Capacity->"<<v.capacity()<<endl;

     v.push_back(2);
    cout<<"Capacity->"<<v.capacity()<<endl;

     v.push_back(3);
    cout<<"Capacity->"<<v.capacity()<<endl; //capacity define space
    cout<<"Size->"<<v.size()<<endl;//size define element

    cout<<"Element at 2nd Index"<< v.at(2)<<endl;
    cout<<"front"<<v.front()<<endl;
    cout<<"back"<<v.back()<<endl;

   //pop bak function
   cout<<"before pop"<<endl;
   for(int i:v)
   {
     cout<<i<<" ";
   }cout<<endl;

   v.pop_back();

   cout<<"after pop"<<endl;
   for(int i:v){
    cout<<i<<" ";
   }cout<<endl;

    //Note: clear ma size j clear thashe but capacity already pahelethi j assign hoy jethi clear na thay 
   cout<<"before clear size"<<v.size()<<endl;
   v.clear();
   cout<<"after clear size"<<v.size()<<endl;









    return 0;
}