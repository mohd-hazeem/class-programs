#include<stdio.h>
struct participant
{
char name[50];
int id;
float mark;
};


void main()
{
struct participant p[50];
int n,i;
float num=0,avg,sum;
printf("enter the no of participants:\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter the details of participant %d\n",i+1);
printf("enter name:\n");
scanf("%s",p[i].name);
printf("enter id:\n");
scanf("%d",&p[i].id);
printf("enter mark:\n");
scanf("%f",&p[i].mark);
sum=sum+p[i].mark;
}
avg=sum/n;
printf("\nBatch avrage scane=%0.2f\n",avg);
printf("\nParticipants eligible for distinction\n");
printf("\nName\t\tEnrollment Id\t\tscore\n");
for(i=0;i<n;i++)
{
if(p[i].mark>avg)
{
printf("%s\t\t%d\t\t%0.2f\n",p[i].name,p[i].id,p[i].mark);
}}}


