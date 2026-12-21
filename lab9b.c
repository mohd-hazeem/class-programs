#include<stdio.h>
void swap_val(int x,int y);
void swap_ref(int *x,int *y);
void main()
{
int x,y;
printf("enter 2 no\n");
scanf("%d%d",&x,&y);
printf("original value=\n");
printf("val1=%d\tval2=%d\n",x,y);
printf("demonstrating call by value:\n");
swap_val(x,y);
printf("demonstrating call by reference:\n");
swap_ref(&x,&y);
printf("swapping using call by value:\n");
printf("val1=%d\tval2=%d\n",x,y);
}



void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("swapping using call by reference:\n");
printf("val1=%d\tval2=%d\n",x,y);
}



void swap_ref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}


