#include<stdio.h>
int main(){
	int arr[50],a,i;
	printf("Enter the value of array:=");
	scanf("%d",&a);
	printf("Enter the array\n");
	for(i=0;i<a;i++)
		scanf("%d",&arr[i]);
	
	printf("Enter the array\t");
	for(i=0;i<a;i++)
		printf("%d\t",arr[i]);
	
	return 0;
}

