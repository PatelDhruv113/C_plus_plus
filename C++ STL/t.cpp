#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(4);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);

      string s = "abscd";
     reverse(s.begin(), s.end());

     cout<<"reverese: "<< s;




    return 0;
}