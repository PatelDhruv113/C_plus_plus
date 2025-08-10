#include<iostream>
#include<climits>

using namespace std;

/*void printArray(int arr[], int size){
  cout<< "printing array"<<endl;
  //print the array
   for(int i=0; i<size; i++)
   {
     cout<< arr[i]<<" "<<endl;
   }
   cout<< "printing DONE"<< endl;
}

int main()
{
    //declare
    int number[15];

    //accessing an array
    //Garbage value in output
    cout<< "value at 14 index" << number[14] <<endl;

     
    //initializing an array
    int second[3] = {5, 7, 11};

    //accessing an element
    cout<< "value at 2 index: "<<second[2] << endl;

  
   printArray(second,3);
 
    ///initialize all locations with 0
    int fourth[10] = {2};
    printArray(fourth,10);
    
    int fourthSize = sizeof(fourth)/sizeof(int);
    cout<< "size of Fifth is "<< fourthSize<<endl;
}*/


int getMin(int num[], int n)
{ 
   int mini = INT_MAX;

   for(int i=0; i<n; i++)
   {
     mini = min(mini, num[i]);
    //  if(num[i]<min)
    //  {
    //    min = num[i];
    //  }
   }
   //returning Min value
   return mini;

}
int getMax(int num[], int n)
{
   int maxi = INT_MIN;

   for(int i=0; i<n; i++)
   {
    maxi =  max(maxi, num[i]);
    //  if(num[i]>max)
    //  {
    //     max = num[i];
    //  }
    }
    //returning max value
     return maxi;
}
int main()
{
   int size;
   cin>> size;

   int num[100];

   //taking input in array
   for(int i=0; i<size; i++)
   {
     cin >> num[i];
   }
   cout<< "Maximum value is:" << getMax(num,size)<<endl;
   cout<< "Minimum value is:" << getMin(num,size)<< endl;       
   return 0; 
}