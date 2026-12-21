#include<stdio.h>
#include<string.h>
void main()
{
char first[20],initial[20],name[20];
int i=0,j=0,limit,len;
printf("enter first name\n");
scanf("%s",first);
printf("enter initial name\n");
scanf("%s",initial);
printf("enter limit\n");
scanf("%d",&limit);
while(first[i]!='\0')
{
name[i]=first[i];
i++;
}
name[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}


printf("combined name is:%s\n",name);
printf("length of name is:%d\n",len);
if(len<=limit)
{
printf("name fits on the wrist band\n");
}
else
{
printf("name do not fits on the wrist band\n");
}
}
