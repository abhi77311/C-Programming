#include<stdio.h>
#include<conio.h>
void main()
{
int C,Java,Python,R,SQL,Total,per;
printf("Enter number in subject");
scanf("%d%d%d%d%d",&C,&Java,&Python,&R,&SQL);
Total=C+Java+Python+R+SQL;
/*printf("ADD: %d",Total);*/
per=Total/5;
printf("per: %d\n",per);
getch();
}
