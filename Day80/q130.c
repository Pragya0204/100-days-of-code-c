//Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

/*
Sample Test Cases:
Input 1:
Student 1 → Name: Asha, Roll: 101, Marks: 85; Student 2 → Name: Ravi, Roll: 102, Marks: 92
Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92

*/
#include<stdio.h>
int main()
{
FILE *fp;
int num,sum=0,count=0;
float avg=0.0;
fp=fopen("numbers.txt","r");
if(fp==NULL)
{
printf("Error opening numbers.txt!\n");
return 1;
}
while(fscanf(fp,"%d",&num)==1)
{
sum+=num;
count++;
}
fclose(fp);
if(count>0)
{
avg=(float)sum/count;
}
printf("Sum = %d\nAverage = %.2f\n",sum,avg);
return 0;
}
