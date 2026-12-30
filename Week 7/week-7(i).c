#include <stdio.h>

int main()
{
  int i,r,n,ncr;
 printf("enter the n,r valures");
 scanf("%d%d",&n,&r);
 unsigned long long fact_n=1,fact_r=1,fact_nr=1;
 if (n<0 || r<0 || n<r)
 {
 printf("factorial for negative numbes is impossible");
 }
 else if ((n==0 || n==1) && (r==0 || r==1))
 {
     printf("\nthe factorial of number %d is %d and %d is %d",n,fact_n,r,fact_r);
 }
 else
 { 
     for(i=1;i<=n;i++)
     fact_n*=i;
 }
 
   fact();
   
   for (i=1;i<=r;i++)
   {
   fact_r*=i
   
    fact();
    
   for(i=1;i<=n-r;i++) 
    {
        fact_nr*=i;
    }
    
     fact();
     
     ncr=fact_n/(fact_r*fact_nr);
      printf("\nthe ncr value is %llu",ncr);
      return 0;
}
   int fact(int)
   
   ;
   }
   
   
   
   
   
   
   
   
   
   