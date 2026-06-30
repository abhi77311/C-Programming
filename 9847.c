#include<stdio.h>
#include<conio.h>
void main()
{
int C,JAVA,PYTHON,JAVASCRIPT,REACT,Total,Per;
printf("Enter Subject Marks");
scanf("%d%d%d%d%d",&C,&JAVA,&PYTHON,&JAVASCRIPT,&REACT);
Total=C+JAVA+PYTHON+JAVASCRIPT+REACT;
printf("Total Marks: %d\n",Total);
Per=Total/5;
printf("Percentage: %d\n",Per);
getch();
}
