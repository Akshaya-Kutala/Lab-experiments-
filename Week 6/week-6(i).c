#include <stdio.h>
int main()
{
int n,i;
unsigned long long fact=1;
printf("enter a number");
scanf("%d",&n);
if(n==0 || n==1)
{ 
 printf(" \n the factorial of %d is %d",n, fact);
}
 else if (n<0)
 { 
  printf("\n the factorial of negative numbers is not possible");
 }
 else
 {
  for(i=1;i<=n;i++)
  {
      fact*=i;
 } }
  printf("\n the factorial of given number is %llu",fact);
return 0;
}