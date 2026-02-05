#include<stdio.h>
int main()
{
	int A[100],n,i,sum=0;
	printf("Enter vaue for n[1-100]:");
	scanf("%d",&n);
	printf("\nEnter arry elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&A[i]);
	}

for(i=0;i<n;i++)
{
	sum=sum+A[i];
}
printf("sum=%d",sum);
return 0;
}
