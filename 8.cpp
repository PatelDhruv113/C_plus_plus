#include<iostream>
using namespace std;


  /*
  int n = 2;

  switch(n)
  {
     case 1: cout<< "First" <<endl;
             break;
     case 2: cout<< "Second" << endl;
             break;
     default: cout<< "It is default case"<< endl;                
  } 

  char ch = '1';
  int num = 2;

  switch(2*num)
  {
     case 2: cout << "first" << endl;
             break;
    
     case '1': switch(num){
               case 1 : cout<< "value of num is" << num << endl;
                     break;
               }
                break;
     default: cout<< "It is Default case"<< endl;                
  }  
    


    //CALCULATOR
     
     int a, b;

     cout<< "Enter the  value a:"<< endl;
     cin>> a;

     cout<< "Enter the value b:"<< endl;
     cin>>b;

     char op;
     cout<< "Enter the Operation you want to perform"<<endl;
     cin>> op;

      switch(op)
      { 
        case '+' : cout<< (a+b) <<endl;
                   break;       
        case '-' : cout<< (a-b) << endl;
                   break;
        case '*' : cout<< (a*b) << endl;
                   break;
        case '/' : cout<< (a/b) << endl;
                   break;                  
      }
      
         //SIMPLE PROGRAM
       int a, b;
       cin>> a >>b;
       
       int ans = 1;

       for(int i =1; i<=b; i++)
       {
         ans = ans * a;
       }
       cout<< "answer is" << ans <<  endl;
*/
   //FUNCTION

    int power(int a, int b)
    {
         int ans = 1;

         for(int i =1; i<=b; i++)
         { 
                ans = ans * a;
         }
         return ans;
    }

   int main()
   {
         int a , b;
         cin >> a>> b;

       //  int answer = power(a,b);
         cout<< "answer:" << power(a,b)<<  endl;

         return 0;
   }
 















