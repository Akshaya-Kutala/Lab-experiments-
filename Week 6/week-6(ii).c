
#include <stdio.h>

int main()
{
 int no,i,c=0;
 printf("\n enter a number:");
 scanf("%d",&no);
 for(i=1;i<=no;i++)
{
 if (no==0)
 {
     printf("the given number is invalid:");
 }
 else if (no%i==0)
 {
     c++;
 }}
 if (c==2)
   {
       printf("the given number is a prime number");
   }
   else 
   {
       printf("the given number is not a prime number");
   }
   return 0;
}