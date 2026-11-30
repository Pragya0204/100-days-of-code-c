//Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/

#include<stdio.h>
int main()
{
FILE *src,*dest;
char srcfile[100],destfile[100],ch;
printf("Enter source filename: ");
scanf("%s",srcfile);
printf("Enter destination filename: ");
scanf("%s",destfile);
src=fopen(srcfile,"r");
if(src==NULL)
{
printf("Error opening source file!\n");
return 1;
}
dest=fopen(destfile,"w");
if(dest==NULL)
{
printf("Error opening destination file!\n");
fclose(src);
return 1;
}
while((ch=fgetc(src))!=EOF)
{
fputc(ch,dest);
}
fclose(src);
fclose(dest);
printf("File copied successfully to %s\n",destfile);
return 0;
}
