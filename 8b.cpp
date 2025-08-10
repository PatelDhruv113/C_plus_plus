#include<iostream>
using namespace std;

/*
//  POWER
  int power(int a, int b)
    {
         int ans = 1;

         for(int i =1; i<b; i++)
         { 
                ans = ans * a;
         }
         return ans;
    }

   int main()
   {
         int a , b;
         cin >> a>> b;

         int answer = power(a,b);
         cout<< "answer:" << answer << endl;

         return 0;
   }



//ODD OR EVEN
   //1 -> Even
   //0 -> Odd

   bool isEven(int a)
   {
      //odd
      if(a&1)
      {
        return 0;
      } 
      return 1;
   } 

   int main()
   { 
     int num;
     cin>> num;

      if (isEven(num))
      {
        cout << "Number is Even" << endl;
      }else{
         cout<< "Number is odd" << endl;
      }
   }

    //nCr
      int factorial(int n)
      {
         int fact = 1;

         for(int i = 1; i<=n; i++)
         {
             fact = fact * i;
         }
         return fact;
      }

      int nCr(int n, int r)
      {
         int num = factorial(n);
         
         int denom = factorial(r) * factorial(n-r);

         return num / denom;
      }

      int main()
      { 
         int n , r;
         cin>> n >> r;

         cout << "Ansewer is:" << nCr(n,r) << endl;
         //return 0;
      }


 //Function Signature 
 void printCounting(int n)
 {
    //Function Body 
      for(int i=1; i<=n; i++)
      {
          cout<< i << " ";
      }  
      cout<< endl;
 } 
    int main()
    {
       int n;
       cin>> n;

       //function Call
       printCounting(n);

       return 0;
    }

   //Prim or not
     //1 -> Prime no.
     //0 -> Not a Prime no.
     bool isPrime(int n)
     {
       for(int i=2; i<n; i++)
       {
          if(n%i == 0)
          {
             return 0;
          }
          return 1;
       }
     }
     int main()
     {
       int n;  
       cin>> n;

       if(isPrime(n))
       {
          cout<< "is  a prime no" << endl;
       }else{
          cout<< "Not a prime no" <<endl;
       }
     }


  int Arithmeticprogression(int n)
  {
    int A_p = (3 * n + 7);
    return A_p;
  } 
  int main()
  { 
    int n;
    cin >> n;

    cout << "A.P is:" << Arithmeticprogression(n) << endl; 
  }


   //Fibonnacci
   int Fibonnacci(int n)
   {
       if(n == 0)
       {
          return 0;
       }
       if(n == 1)
       {
          return 1;
       }
       for(int i = 2; i<=n; i++)
       {
        int fib = Fibonnacci(n-1) + Fibonnacci(n-2);
       return fib;
       }
       
   }
   
   int main()
   {
       int n;
       cin>> n;

       cout<< "Answer is:" << Fibonnacci(n);
   }

   // QUE - 1
   void update(int a)
   {
       a = a / 2;
   } 
   int main()
   { 
      int a = 10;
      update(a);
      cout<< a << endl;  //10
   }

   //QuE - 2
   int update(int a ){
       a -= 5;
       return a;
   }
   int main()
   { 
      int a = 15;
      update(a);
      cout<< a << endl;    //15
   }

       //QUE - 3
      int update(int a )
      {
          int ans = a * a;  
          return ans;
      } 

      int main()
      { 
         int a = 14;
         a = update(a);     // 196
         cout<< a << endl;
      }
   */ 


