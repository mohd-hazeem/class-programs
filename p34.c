#include<stdio.h>
void main()
{
int choice,marks;
printf("enter ur marks=");
scanf("%d",&marks);
printf("1.CSE\n2.CSE(IOT)\n3.AI ML\n4.MECHANICAL\n");
printf("enter ur choice\n=");
scanf("%d",&choice);
switch(choice)
{
case 1:
if(marks>=90)
{
printf("eligible\n");
}
else
{printf("not eligible\n");
}
break;
case 2:
if(marks>=80)
{printf("eligible\n");}
else
{printf("not eligible\n");}
case 3:
if(marks>=70)
{printf("eligible\n");}
else
{printf("not eligible\n");}
case 4:
if(marks>=60)
{printf("eligible");}
else
{printf("not eligible\n");}
default:
{
printf("invalid choice\n");
}}
}
