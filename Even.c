#include<stdio.h>
#include<conio.h>
void main()
{
    int N;
    printf("Enter a Number");
    scanf("%d",&N);
    if(N%2==0)
    {
        printf("The Number is EVEN");
    }
    else
    {
        printf("The Number is ODD");
    }
    getch();
}
