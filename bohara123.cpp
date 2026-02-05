#include<stdio.h>
intmain()
{
int sum=0,n;
printf("Enter any number");
scanf("%d",&n);
for(i=2;i<=n;i=i+2)
{
	sum=sum+i;
}
printf("sum is %d"sum);
return 0;
}
