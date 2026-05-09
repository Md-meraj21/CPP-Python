#include<stdio.h>
int add(int a, int b) \\Arguments
{
	return a+b;
}
 int main()
 {
 int a,b;
 printf("Enter the 1st number :");
 scanf("%d",&a);
 printf("Enter the 2nd number :");
 scanf("%d",&b);
 
 int sum = add(a,b);
 printf("%d",sum);
 return 0;
 }
