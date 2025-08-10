#include<iostream>
#include<vector>
using namespace std;

// INPUT :- ['a', 'a', 'b', 'b', 'c', 'c', 'c']
// OUTPUT :- ['a','2','b','2','c','3']

int compress(vector<char> &chars){
    int i = 0;
    int ansIndex = 0;
    int n = chars.size();

    while(i<n)
    {
        int j = i+1;
        while(j<n && chars[i] == chars[j])
        {
            j++;
        }
         // yaha kab aaoge
         // ya toh vector poora traverse krdia
         // ya fer new/Different character encounter kia hai

        //oldChar store karlo
        chars[ansIndex++] = chars[i];

        int count = j-i;

        if(count > 1){
            // converting counting into single digit and saving in answer
            string cnt = to_string(count);
            for(char ch: cnt){
                chars[ansIndex++] = ch;
            }
        } 
        // moving to new/Different Character
        i=j;
    }
    return ansIndex;
}
int main(){
    
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    
    int compressLength = compress(chars);

    for (int i = 0; i <  compressLength; i++) {
        cout << chars[i];
    }
    cout << endl;

    return 0;
}