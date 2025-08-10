#include<iostream>
using namespace std;

int main(){

/*int a;

 cin>> a;
   
   //cout<< "value of n is:"<<n <<endl;
 
 if(a>0)
 {
     cout<< "a is positive";
 }else{
     cout<< "a is negative";
 }
 
 
 int a,b;
 cin>> a >> b;
 cout<< "value of a and b is: "<<a <<" "<< b;


int a;

a = cin.get();

  // a = '1' -> 49 ASCII

 cout<< "value of a is:"<< a<<endl;

int a,b;
cout<< "Enter the value of a:" << endl;
cin>> a;
cout << "Enter the value of b:"<< endl;
cin>> b;

if(a>b){
     cout<< "A is Greater";
}
 else if(b>a){
     cout<< "B is Greater";
}

int a;
cout<< "A:";
cin>> a;

if(a>0)
{ 
    cout<< "+ve";
}else if(a<0)
     { 
        cout<< "-ve";
     }else{
        cout<<"zero"; 
     }


int a = 24;
    if(a> 20)
    { 
        cout<< "Love"<<endl;
    }else if(a == 24)
    {
         cout<< "Lovely"<< endl;
    }else{
         cout<< "Babbar"<< endl;
    }
    cout<< a;
        //output : Love 24
   

   char ch;
   cout<< "Enter ch:";
   cin>> ch;
    if(ch>='a' && ch<='z')
    {
         cout<< "Lower Case";
    }else if(ch>='A' && ch<='Z')
    {
       cout<< "Upper Case";
    }else if(ch>='0' && ch<='9')
    {
         cout<< "Numeric";
    }
    
    // print 1 to N
      int n;
      cout<< "Enter n:";
      cin>> n;
      int i = 1;  

      while(i<=n)
      {
           cout<< i<< endl;
           i++;
      }

    //print 1 to N sum

    int n; 
    cout<< "Enter n:";
    cin>> n;
    int sum = 0,i=1; 

    while(i<=n)
    {
      sum = sum + i;
      i++;
      
    }
     cout<<"Value sum:"<< sum;

   //print sum of even Number
      int n; 
    cout<< "Enter n:";
    cin>> n;
    int sum = 0,i=2; 

    while(i<=n)
    {
      sum = sum + i;
      i = i + 2;  
    }
     cout<<"Value sum:"<< sum;

   //prime or not
   int n;
   cout<< "Enter n:";
   cin>> n;

   int i=1;
    while(i<n){  
     if(n%i == 0 )
     {
           cout<< "not prime:"<<i<<endl;
     }else{
           cout<< " Prime:"<<i<<endl;
     }
       i = i + 1;
    }

int n;
cout<< "N:";
cin>> n; 
for(int i=1; i<=n; i++)
{
      for(int j=1; j<=n; j++)
      {
           cout<< "* ";
      }
      cout<< endl;
}
*/
 int n;
 cout<< "n:";
 cin>> n;
   
   int i = 1;
   while(i<=n)
   {
      int j = 1; 
     while(j<=n)
      {
        cout<< i<<" ";  // and cout<< "* "
        j++;
      } 
      cout<< endl; 
      i++;
   }
      

    

  

  



}