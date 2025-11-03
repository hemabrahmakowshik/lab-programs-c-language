/*#include<stdio.h>
#include<string.h>
int main()
{ int a;
  printf("Enter number of strings=");
  scanf("%d ",&a);
  char b[a][30];
  for(int i=0;i<a;i++)
  { 
    printf("enter the string%d=",i+1);
    fgets(b[i],20,stdin);
  }
  for(int i=0;i<a;i++)
  {
    puts(b[i]);
  }
}*/
#include<stdio.h>
#include<string.h>
int main()
{
  int a;
  printf("Enter the string size=");
  scanf("%d ",&a);
  char b[a];
  printf("enter the string=");
  fgets(b,a,stdin);
  int e;
  printf("Enter size of word to check=");
  scanf("%d ",&e);
  char c[e+1];
  printf("enter the word to check=");
  fgets(c,e+1,stdin);
  char *d=strstr(b,c);
  if(d)
  { 
    printf("word is present");
  }
  else
  {
    printf("word is not present");
  }
}
//sorting array of strings
/*#include<stdio.h>
#include<string.h>
int main()
{
  int a;
  printf("Enter number of strings=");
  scanf("%d ",&a);
  char b[a][30];
  char c[50];
  for(int i=0;i<a;i++)
  {
    puts("enter the string=");
    fgets(b[i],30,stdin);
  }
  printf("the  array of string  before sorting is\n");
  for(int i=0;i<a;i++)
  {
    puts(b[i]);
  }
  for(int i=0;i<a;i++)
  { 
    for(int j=0;j<a;j++)
    {
      if(strcmp(b[j],b[j+1])>0)
      {
        strcpy(c,b[j]);
        strcpy(b[j],b[j+1]);
        strcpy(b[j+1],c);
      }
    }
  }
  printf("The  array of sorted string is\n");
  for(int i=0;i<a;i++)
  {
    puts(b[i]);
  }
}*/

/*#include<stdio.h>
#include<string.h>
int main()
{
  int a;
  printf("enetr the number of strings=");
  scanf("%d",&a);
  char b[a][100],c[100];
  for(int i=0;i<a;i++)
  { fgets(b[i],100,stdin);
    printf("enter the string%d=",i+1);
    
  }
  for(int i=0;i<a;i++)
  {
    puts(b[i]);
  }
  for(int i=0;i<a;i++)
  {
    if(strlen(b[i])>strlen(c))
    {
      strcpy(c,b[i]);
    }
  }
  puts(c);
}*/
/*#include<stdio.h>
#include<string.h>
int main()
{
  int a;
  printf("enter the size of the string=");
  scanf("%d ",&a);
  printf("Enter the string=");
  int d;
  char b[a];
  fgets(b,sizeof(b),stdin);
  char *s=strtok(b," ");
  while(s!=NULL)
  {
    
    s=strtok(NULL," ");
    d++;	
  }
  printf("\nThe words are %d",d);
  }*/

