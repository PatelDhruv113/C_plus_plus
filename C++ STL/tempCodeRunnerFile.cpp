#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

int main()
{
   int *ptr;

   ptr = (int*)calloc(5, sizeof(int));

   ptr[0] = 1;
   ptr[1] = 3;
   ptr[2] = 5;
   ptr[3] = 7;
   ptr[4] = 9;

   for(int i=0; i<5; i++)
   {
    printf("%d\n", ptr[i]);
   }

   ptr = realloc(ptr, 6);

   ptr[0] = 10;
   ptr[1] = 12;
   ptr[2] = 51;
   ptr[3] = 71;
   ptr[4] = 19;
   ptr[5] = 20;
   
   for(int i=0; i<6; i++)
   {
    printf("%d\n", ptr[i]);
   }
    return 0;
}