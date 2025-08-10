#include<iostream>
#include<vector>

using namespace std;

vector<int> findArraySum(vector<int>&a, int n, vector<int>&b, int m) {
	
    int i = n-1;
    int j = m-1;
    vector<int> ans;
    int carry = 0;
    
    while(i>=0 && j>=0) {
        int val1 = a[i];
        int val2 = b[j];
            
        int sum = val1 + val2 + carry;   
        
        carry = sum/10;
        sum = sum%10;
        ans.push_back(sum);
        i--;
        j--;
    }
    
    // first case
    while(i>=0) {
        int sum = a[i] + carry;
        carry = sum/10;
        sum = sum%10;
        ans.push_back(sum);
        i--;
    }
    
     // second case
    while(j>=0) {
        int sum = b[j] + carry;
        carry = sum/10;
        int value = sum%10;
        ans.push_back(value);
        j--;
    }
    
     // second case
    while(carry != 0) {
        int sum = carry;
        carry = sum/10;
        sum = sum%10;
        ans.push_back(sum);
    }
    
    //print(ans);
    return ans;
}
void  reverse(vector<int> &arr)
{
   int s = 0;
   int e = arr.size()-1;
   while(s<e){
      swap(arr[s++], arr[e--]);
   }
   for(int i=0; i<arr.size(); i++){
      cout << arr[i] << " ";
   }
}

int main()
{
    vector<int> a = {1, 2, 3};

    
    vector<int> b = {9, 1};

  
    vector<int> ans = findArraySum(a, 3, b, 2 );
   
    cout<< "sum of two arrays:"<<endl;

   reverse(ans);

}