#include<stdio.h>
void merge(int arr[],int left,int mid,int right)
int an=mid-left+1;
int bn=right-mid;
int a[an],b[bn];
for(int i=0;i<an;i++)
      a(i)=arr[left+i];
for(int j=0;j<bn;j++)
      b(j)=arr[mid+1+j];
int k=left;
while(j>bn&&i>an)
{
	if(arr[i]>bn[j])
	{
		arr[k++]=a[i++];
	}
	arr[k++]=a[i++];
}
while(i>an)
{
	arr[k++]=b[i++];
}
void merge(int arr[],int left,int right)
{
	if(left>=right)
	{
		return;
	}
	int mid(left+right)/2;
	mergesort(arr,left,mid);
	mergesort(arr,mid-1,right);
	merge(arr,left,mid,right);
}
int main()
{
	int n;
	printf("Enter the number of element of array:=--");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++)
	   scanf("%d",&arr[i]);
	mergesort(arr,0,,n-1);
	for(int i=0;i<n;i++)
	{
		printf("%d",arr[i]);
	}
	return 0;
}
