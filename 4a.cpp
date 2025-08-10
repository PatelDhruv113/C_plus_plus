#include<iostream>
using namespace std;

int main()
{
/*int n;
cout<< "n:";
cin>> n;
                            //1 2 3
 int i = 1;                 //1 2 3
 while(i<=n)                //1 2 3
 {
     int j =1;
     while(j<=n)  //n - j + 1 -> output against
    {
          cout<< j<<" ";
          j++;
    }  
    cout<< endl;
    i++;
}


  int n;
  cout<< "n:";
  cin>> n;
     
     int i = 1;
     int count = 1;                // 1 2 3 4
     while(i<=n)                   // 5 6 7 8
     {                             // 9 10 11 12
        int j = 1;                 //13 14 15 16
         while(j<=n)
         {
             cout<< count<< "   ";
             count++;
             j++;
         }
         cout<< endl;
         i++;
     }
 
    int n;
  cout<< "n:";
  cin>> n;
     
     int i = 1;
     while(i<=n)  
     {                    //*
        int j = 1;        //* * 
        while(j<=i)       //* * *
        {
             cout<< "* ";
             j++;
        }
        cout<< endl;
        i++;
     } 

  int n;
  cout<< "n:";
  cin>> n;
     
     int i = 1;
     while(i<=n)  
     {                   // 1
        int j = 1;       // 2 2
        while(j<=i)      // 3 3 3
        {          
             cout<< i;
             j++;
        }
        cout<< endl;
        i++;
     } 

  int n;
  cout<< "n:";
  cin>> n;

  int i =1 ;
  int count = 1;
   while(i<=n) 
   {
    int j = 1;
     while(j<=i) 
     {                           //1
        cout<< count<<" ";       //2 3 
        count++;                 //4 5 6   
        j++;
     }
     cout<<endl;
     i++;
      
   }

  int n;
  cout<< "n:";
  cin>> n;

  int  row = 1;
   while(row<=n) 
   {
    int col = 1;
    int value = row;        //1
     while(col<=row)        //2 3
     {                      //3 4 5 
         cout<< value <<" ";//4 5 6 7
         value++;
         col++;
     }
     cout<< endl;
     row++;
   }

    //H.W  above program but not use third party variable of value
   int n;
  cout<< "n:";
  cin>> n;

  int  row = 1 ;
   while(row<=n) 
   {
    int col = 1;
     while(col<=row)               //1
     {                             //2 3
         cout<< row+col-1<<" ";    //3 4 5
        col++;                     //4 5 6 7
     }
     cout<< endl;
     row++;
   }
   */  
  int n;
  cin>> n;

  int i = 1;
   while(i<=n)
   {                         //1
     int j = 1;              //2 1  
     while(j<=i)             //3 2 1  
     {                       //4 3 2 1 
         cout<< i-j+1<<"";
         j++;
     }
     cout<< endl;
     i++;
   } 
  




}