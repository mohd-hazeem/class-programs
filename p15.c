#include<stdio.h>
void main()
{
float m1,m2,m3,m4,m5,total,avg,perc;
printf("enter the marks=");
scanf("%f%f%f%f%f",&m1,&m2,&m3,&m4,&m5);
total=m1+m2+m3+m4+m5;
avg=total/5;
perc=(total/5)*100;
printf("total=%f\n",total);
printf("average=%f\n",avg);
printf("percentage=%f\n",perc);
}
