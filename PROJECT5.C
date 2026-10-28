#include<stdio.h>
int main()
{
 char ch;
 FILE*fp;
 fp=fopen("data.txt","w");
 fprintf(fp,"C coding is very interesting\nYou can understand the coding easily\nEnjoy coding while you do it\nEvery error is a chance to learn something new\nI want to enjoy coding and build amazing projects\n");
 fclose(fp);
 fp=fopen("data.txt","r");
 while((ch=fgetc(fp))!=EOF)
 {
  printf("%c",ch);
 }
 fclose(fp);
 fp=fopen("data.txt","a");
 fprintf(fp,"Sir teaches C programming clearly\nSir explains concepts simply\nSir gives practical examples\nSir encourages coding practice\nSir classes are very interesting\n");
 fclose(fp);
 return 0;
}