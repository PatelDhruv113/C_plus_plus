//Reverse Array
#include<iostream>
#include<vector>
using namespace std;

vector<int> reverse(vector<int> v)
{
    int s = 0,e = v.size()-1;
    
    while(s<=e)
    {
        swap(v[s], v[e]);
        s++;
        e--;
    }
    return v;
}
// M position After reverse element

// vector<int> reverse(vector<int> v,int m)
// {
//     int s = m+1,e = v.size()-1;
    
//     while(s<=e)
//     {
//         swap(v[s], v[e]);
//         s++;
//         e--;
//     }
//     return v;
// }
void print(vector<int> v)
{
    for(int i=0; i<v.size(); i++)
    {
        cout<< v[i]<<" ";
    }
}
int main()
{
    vector<int> v = {11, 2, 3, 12, 4};

    

    vector<int> ans = reverse(v);// m position varo function perform karava value add karavi()
 
    cout<<"Printing Array:"<<endl;
    print(ans);

}