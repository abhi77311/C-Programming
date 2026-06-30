#include<stdio.h>
#include<conio.h>
void main()
{
int x,y,z;
printf("Enter a number");
scanf("%d%d%d",&x,&y,&z);
if(x>y && x>z)
{
printf("x is Greater than y and z");
}
else if(y>x&&y>z){
printf("y is greater than x and z");
}
else
{
printf("z is Greater than x and y");
}
getch();
}
