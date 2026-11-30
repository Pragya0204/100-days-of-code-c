//Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

/*
Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/

#include<stdio.h>
#include<ctype.h>
int main()
{
FILE *fp;
char filename[100],ch;
int chars=0,words=0,lines=0,inword=0;
printf("Enter filename: ");
scanf("%s",filename);
fp=fopen(filename,"r");
if(fp==NULL)
{
printf("Error opening file!\n");
return 1;
}
while((ch=fgetc(fp))!=EOF)
{
chars++;
if(ch=='\n')
{
lines++;
}
if(isspace(ch))
{
inword=0;
}
else if(inword==0)
{
inword=1;
words++;
}
}
if(chars>0&&ch!='\n')
{
lines++;
}
fclose(fp);
printf("Characters: %d\nWords: %d\nLines: %d\n",chars,words,lines);
return 0;
}
