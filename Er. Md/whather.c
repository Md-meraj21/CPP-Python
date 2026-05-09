#include<stdio.h>
int main()
{
	int a;
	printf("Enter the no. of a: ");
	scanf("%d",&a);
	
	if(a<0)
	{
	
	
		printf("A is negitive",a);
	}

	else if(a>0) {
	
		printf("A is posative",a);
	}
	
		
		else if(a==0) {
		
			printf("A is zero",a);
		}
			return 0;
}
