#include <stdio.h>
 long long factorial(int n);
int main()
{
    int n;
  long long result;
  printf("\n enter the n value:");
  scanf("%d",&n);
  result=factorial(n);
  printf("factorial of %d is %lld",n,result);
  return 0;
}
    long long factorial(int n)
   {
       long long fact=1;
       int i;
       for(i=1;i<=n;i++)
       {
       fact*=i;
       }
       return(fact);
       
   }
  