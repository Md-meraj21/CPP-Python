#include<stdio.h>
int main()
{
	int a,b;
 printf("Enter A:");
 scanf("%d",&a);
  printf("Enter B:");
 scanf("%d",&b);
 int temp;
 temp= a; 
 a=b; 
 b= temp;
 printf("your swap is %d\n",a);
 printf("your 2nd swap is %d\n",b);
 return 0;
}
