#include<stdio.h>
#include<math.h>
int main()
{
	int a,b;
	printf("Enter the 1st no.:");
	scanf("%d",&a);
		printf("Enter the 2nd no.:");
	    scanf("%d",&b);
	int p= pow(a,b);
	printf("your power is %d",p);
	return 0;
}
