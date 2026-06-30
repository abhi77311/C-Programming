#include<stdio.h>
#include<conio.h>
void add1()
{
int num;
printf("enter a number table");
scanf("%d",&num);
printf("Table of %d:\n",num);
for(int i=1;i<=10;i++){
    printf(" %d*%d=%d\n",num,i,num*i);

}
}

void add()
{
  printf("hello\n");



}
void main()
{
   add();
   add1();
   add1();
   add();
   getch();
}
