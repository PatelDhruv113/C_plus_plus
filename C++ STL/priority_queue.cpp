#include<iostream>
#include<queue>
using namespace std;
int main()
{
    //Max Heap
   priority_queue<int> maxi;

   //Min Heap
   priority_queue<int, vector<int>, greater<int>> mini;
    
   maxi.push(1);
   maxi.push(3);
   maxi.push(2);
   maxi.push(0);

   

   cout<<"Size-> "<<maxi.size()<<endl;
   int n = maxi.size(); // maxi.size() change thay 6 because POP karavathi therefore tene (int n) ma store karava ma ave 6 

     for(int i=0; i<n; i++)
     {
      cout<<maxi.top()<<" ";  // element print karyu
      maxi.pop();           // ane print karelu element bahar nikali didhu
     }cout<<endl;

   mini.push(5);
   mini.push(1);
   mini.push(0);
   mini.push(4);
   mini.push(3);

   cout<<"Size-> "<<maxi.size()<<endl;
   int m = mini.size();

     for(int i=0; i<m; i++)
     {
      cout<<mini.top()<<" ";
      mini.pop();
     }cout<<endl;

     cout<<"Empty or not :"<<mini.empty();











    return 0;
}    