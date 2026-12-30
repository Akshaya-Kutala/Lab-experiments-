#include <stdio.h>

int main()
{
 int rows,space,number=1,i,j;
 printf("enter the number of rows:");
 scanf("%d",&rows);
 for(i=1;i<=rows;i++)
 {
 for(space=1;space<=rows-i;++space)
 {
  printf("  ");
 }
 for(j=1;j<=i;++j)
 {
     printf("%3d",number);
     ++number;
 }
 printf(" \n ");
 }
 return 0;
}