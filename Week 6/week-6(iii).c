#include <stdio.h>

int main()
{
 int n,on,rev=0,rem;
 printf("\n enter a number:");
 scanf("%d",&n);
 on=n;
 while (n>0)
 {
   rem=n%10;
   rev=rev*10+rem;
   n=n/10;
 }
 if (rev==on)
 {
     printf("it is a palindrome");
 }
 else 
 {
     printf("it is not a palindrome");
 }
 return 0;
}