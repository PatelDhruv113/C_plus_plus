#include<iostream>
using namespace std;

int main(){
    string s;
    cout << "s:" << endl;;   
    cin >> s;

    //pre compute
    int hash[256] = {0};        //26 
    for(int i=0; i<s.size(); i++)
    {
        hash[s[i]]++;          //hash[s[i] + 'a']++;   
    }
    int q;
    cout << "q:" << endl;;
    cin >> q;
    while(q--){
        char c;
        cout << "c:" << endl;;
        cin >> c;
        //fetch
        cout << hash[c] << endl;   //hash[c + 'a']
    }
    return 0;
}