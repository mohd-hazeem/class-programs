#include<stdio.h>
void main()
{
float avg;
printf("enter the avrage marks=");
scanf("%f",&avg);
if(avg>=80)
{
printf("distinction\n");
}
else if(avg>=60)
{
printf("first division\n");
}
else if(avg>=50)
{
printf("seconde division");
}
else if(avg>=40)
{
printf("third division");
}
else
{
printf("fail");
}
}
