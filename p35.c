#include<stdio.h>
int sum(int a,int b);
void main()
{
int x,y,s;
printf("Enter 2 numbers=\n");
scanf("%d%d",&x,&y);
s=sum(x,y);
printf("sum=%d\n",s);
}
int sum(int a,int b)
{
int sum;
sum=a+b;
return sum;
}
