#include<stdio.h>
void function(int, int[], char[]);
int main()
{
	int a=20;
	int arr[5]= {10,20,30,40,50};
	char str[]="MdMeraj";
	function(a,&arr[0], &str[0]);
	return 0;
}
void function(int a, int *arr, char*str)
{
	int i;
	printf("value of a %d \n\n",a);
	for(i=0; i<5; i++)
	{
		printf("Value of arr[%d] is %d\n",arr[i]);
		
	}
	printf("\n value of str is %s\n",str);
}
