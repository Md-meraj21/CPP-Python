#include<stdio.h>
int main()
{
	int a,b,c;
	printf("Enter the number A:");
	scanf("%d",&a);
	printf("Enter the number B:");
	scanf("%d",&b);
	printf("Enter the number C:");
	scanf("%d",&c);
	
	if(a<=b && a<=c)
	{
		printf("A is small");
		
	}
	else if(b<=a && b<=c)
	{
		printf("B is small");
		}
		else
		printf("C is small");
		return 0;
}

