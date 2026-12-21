#include<stdio.h>
#include<math.h>
void main()
{
float x1,x2,y1,y2,d;
printf("enter the values for (x1,y1) (x2,y2)=");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
d=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
printf("distance=%f\n",sqrt(d));
}
