#include<stdio.h>
int main()
{
int a[100],n,i,key,flag=0;
printf("enter no of elements\n=");
scanf("%d",&n);
printf("enter %d elements\n=",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched\n=");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(key==a[i])
{
flag=1;
break;
}
}
if(flag==1)
{
printf("element found at position %d \n",i+1);
}
else
{
printf("element not found\n\t\t:(\n");
}
return 0;
}
