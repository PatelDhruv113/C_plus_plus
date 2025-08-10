#include<iostream>
using namespace std;

int main(){
    string s;
    cout << "s:" << endl;;   
    cin >> s;

    //pre compute
    int hash[256] = {0};
    for(int i=0; i<s.size(); i++)
    {
        hash[s[i]]++;
    }
    int q;
    cout << "q:" << endl;;
    cin >> q;
    while(q--){
        char c;
        cout << "c:" << endl;;
        cin >> c;
        //fetch
        cout << hash[c] << endl;
    }
    return 0;
}