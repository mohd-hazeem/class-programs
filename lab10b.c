#include<stdio.h>
void main()
{
FILE*fp1,*fp2;
char source[50],target[50];
int ch;
printf("enter the source file name:");
scanf("%s",source);
printf("enter the target file name:");
scanf("%s",target);
fp1=fopen(source,"r");
if(fp1==NULL)
{
printf("source file cannot be oppend\n");
return;
}
fp2=fopen(target,"w");
if(fp1==NULL)
{
printf("Target file cannot be created\n");
fclose(fp1);
return;
}
while((ch=fgetc(fp1))!=EOF)
{
fputc(ch,fp2);
}
printf("\n File copied sucessfully\n");
fclose(fp1);
fclose(fp2);
}

