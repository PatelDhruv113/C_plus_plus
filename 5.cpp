#include<iostream>
using namespace std;

int main()
{
   /*
     int a = 4;
     int b = 6;

     cout<< "a&b " << (a&b) << endl;
     cout<< "a|b " << (a|b) << endl;
     cout<< "~a " << (~a) << endl;
     cout<< "a^b " << (a^b) << endl;

     cout<< "17>1 " << (17>>1) << endl;
     cout<< "17>2 " << (17>>2) << endl;
     cout<< "19<<1 " << (19<<1) << endl;
     cout<< "21<<2 " << (21<<2) << endl;
   

   int i = 7;

   cout<< (++i) << endl;
   //8
   cout<< (i++) << endl;
   //use = 8 , i = 9
   cout<< (i--) << endl;
   //use = 9 , i =  8
   cout<< (--i) << endl;
   //use = 7 , i = 7


    // [1] UNIQ QUESTION
  int a = 1;
  int b = 2;

  if(a-- > 0 && ++b > 2)
  {
    cout<< "Stage1 - Inside If ";
  }else{
    cout<< "Stage2 - Inside else";
  }
  cout<< a << " "<<b<< endl;


    //[2] UNIQ QUESTION

      int number = 3;
      cout<< (25 *(++number) ); 
 
       //[3] UNIQ QUESTION
         int a = 1;
         int b = a++;
         int c = ++a;
         cout<< b << endl;   //1
         cout<< c;           //3

    int n;
    cout<< "enter the value of n:"<< endl;
    cin>> n;

    cout<< "printing count from 1 to n:"<< endl;

     int i = 1;
    for( ; ; )
    { 
        if(i<=n)
        {
        cout<< i << endl;
        }else{
             break;
        }
        i++; 
    }
    
    
     // for loop multiple value
     for(int a = 0, b = 1,c = 2; a>=0 && b>=1 && c>=2; a--,b--,c--)
     { 
     cout<< a << " "<<b <<" "<<c<< endl;
     }
   
    //sum of 1 to N
    int n;
    cout<< "N:";
    cin>> n;

    int sum = 0;
    for(int i=1; i<=n; i++)
    {
         sum = sum + i;
    }
      cout << sum << endl;


    //Fibonacci Series
     
     int n = 10;

     int a = 0;
     int b = 1;

     cout<< a <<" "<<b<<" ";

     for(int i = 1; i<=n; i++)
     {
        int sum = a + b;
        cout<< sum << " ";

        a = b;
        b = sum;  
     }
   
      //Prime or Not
      int n;
      cout<< "n:";
      cin>> n;

      bool isPrime = 1;

      for(int i=2; i<n; i++)
      {
         //rem = 0,Not a Prime;
           if(n%i == 0)
           {
              isPrime = 0;
              break;
           }
      }
       if(isPrime == 0)
       {
         cout<< "Not a Prime Number"<< endl;
       }else{
        cout<< "is a Prime Number"<<endl;
       }

    for(int i=0; i<5; i++)
    {
       cout<< "HI" <<endl;
       cout<< "Hey" <<endl;
       continue;

       cout<< "Reply toh karde"<< endl;
     }

   for(int i = 0; i<=5; i++)
   {
     cout<< i << " ";  //0 2 4
     i++;
   }

 for(int i = 0; i<=5; i--)
   {
     cout<< i << " ";
     i++;                //0 -1 -2 -3 -4 -5
   }  
  
  for(int i = 0; i<=15; i+=2)
  {
     cout<< i << " ";

    
     if( i&1 )
     {
      continue;
     }
  }
    
   for(int i=0; i<5; i++)
   {
     for(int j=i; j<=5; j++)
     {
      cout<< i <<" "<<j <<endl;
     }
   }

  for(int i=0; i<5; i++)
  {
     for(int j=i; j<=5; j++)
     {
       if(i+j == 10)
       {
        break;
       }
       cout<< i <<" "<<j<<endl;
     }
  } 
*/ 
  int a = 3; 
  cout<< a<< endl;
 
  if(true)
  { 
    int a = 5;
    cout<< a << endl;  
  }  

  int i =8;
  for(; i<8;i++)
  {
     cout<< " HI"<< endl;
  }
   
    if(true)
    { 
      int c = 10;
      cout<< c;
    }
    if(true) 
    {
       int c = 11;
       cout<<c;
    }
    if(true)
    {
       int  c = 12;
       cout<<c;
    }

       







}