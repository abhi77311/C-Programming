#include<stdio.h>
#include<conio.h>
void main()
{
    int Hindi,English,Maths,Science,Gk,Total,per;
    printf("Enter a subject number.");
    scanf("%d%d%d%d%d",&Hindi,&English,&Maths,&Science,&Gk);
    Total=Hindi+English+Maths+Science+Gk;
    printf("Total Marks: %d\n",Total);
    per=Total/5;
    printf("per: %d\n",per);

    getch();


}
