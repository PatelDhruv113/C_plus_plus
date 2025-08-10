#include<iostream>
using namespace std;

int main()
{
 /*
    int n;                 // A A A
    cout<< "n:";           // B B B
    cin>> n;               // C C C

     int i = 1;
      while(i<=n)
      {
        int j = 1;
         while(j<=n)
         { 
            char ch = 'A'+i-1 ; //Type casting 
            cout<< ch;          //'A'+1-1 = 'A'
            j++;                //'A'+2-1 = 'A'+1 = 'B'                       
         }                      //'A'+3-1 = 'A'+2 = 'C'
         cout<< endl;
         i++;
      }
      
      int n;              // A B C
    cout<< "n:";          // A B C
    cin>> n;              // A B C

     int i = 1;              
      while(i<=n)
      {
        int j = 1;
         while(j<=n)
         { 
            char ch = 'A' + j -1;    //Type casting 
            cout<< ch<< " ";          //'A'+1-1 = 'A'
            j++;                      //'A'+2-1 = 'B'
         }                            //'A'+3-1 = 'C'
         cout<< endl;
         i++;
      } 
      
      int n;
      cin>> n;
      
      int i = 1;
      char start = 'A';
         while(i<=n)  
         {
               int j = 1;          //A B C D
                                   //E F G H 
             while(j<=n)           //I J K L  
             {                     //M N O P
                cout<< start<<" "; 
                start++;
                j++;   
             }
             cout<<endl;
             i++;
         }
  
       
      int n;
      cin>> n;
      
      int i = 1;         //A B C 
      char start = 'A';  //B C D
         while(i<=n)     //C D E
         {
            int j = 1;
            while(j<=n)
            {
                char ch = 'A'+i+j-2;
                cout<< ch<<" ";
                j++;
            }      
            cout<< endl;
            i++;
         }
        
       int n;
       cin>> n;
      
      
      int i = 1;
      
       while(i<=n)
       {
        int j = 1;                  //A
          char ch = 'A'+ i - 1;     //B B
         while(j<=i)                //C C C   
         {
            cout<< ch <<" ";
            j++;
         }
         cout<< endl;
         i++;
      }

     int n;
     cin>> n;

     int i = 1; 
     char value = 'A';  //A 
      while(i<=n)      // B C
      {                // D E F 
          int j = 1;   // G H I J
          
            while(j<=i)
            {
                cout<< value<<" ";
                value++;
                j++;
            }
            cout<< endl;
            i++;
      }  

       int n;
       cin>> n;     // A
                    // B C
       int i = 1;   // C D E
       while(i<=n)  // D E F G
       {
          int j = 1;
          while(j<=i)
          {
             char ch = ('A' + i + j - 2);  
             cout<<  ch  <<" ";
             j++;
          }
          cout<< endl;
          i++;
       }  

   int n;
   cin>> n;
   
    int i = 1;
     while(i<=n)                 //D
     {                           //C D
       int j = 1;                //B C D
       char start = 'A' + n - i; //A B C D
       while(j<=i)
       {
           cout<< start << " ";
           start++;
           j++;
       }
       cout<< endl;
       i++;
     }

     int n;
     cin>> n;          //A B C
                       //B C D
     int i = 1;        //C D E       
       while(i<=n)             
       {
          int j = 1;
          char start = 'A' + i + j - 2;
           while(j<=n)
           {
             cout<< start<<" ";
             start++;
             j++;
           }
           cout<< endl;
           i++;
       }  
   
     int n; 
     cin>> n;
     
     int i = 1;
       while(i<=n)
       {
           //space print karlo
           int space = n - i; 
           while(space)
           { 
            cout<< " ";            //     *
            space--;               //   * *
           }                       // * * *
            //print *             //* * * *   
             int j = 1;
             while(j<=i)
             {
                cout<< "*";
                j++;
             }
           cout<< endl;
           i++;
         }
    
   int n;
   cin>> n;

   int i = 1;
   while(i<=n)
   { 
      int j = 1;          //* * * *
                          //* * *
      while(j<=n-i+1)     //* *
      {                   //*
          cout<< "* ";        
          j++;
      }
      cout<< endl;
      i++;
   }    


   int n;
   cin>> n;

    int i = 1;
    while(i<=n)
   {
       //print space 
      int space = n - i;
        while(space)
      {
      cout<< " ";
      space--;
      }  
      //print 2nd triangle
       int j = 1;               //     1
       while(j<=i)              //    12 
       {                        //   123
         cout<< j;              //  1234 
         j++;
       }

       //print 3rd triangle
       int start = i - 1;    
       while(start)             //     1
       {                        //    121
          cout<< start;         //   12321 
          start--;              //  1234321 
       }
       cout<< endl;
       i++;
   }  
   */
   
}   