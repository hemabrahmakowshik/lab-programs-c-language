/*#include<stdio.h>
int main()
{
  int i,j;
  for(i=1;i<=6;i++)
  {
    for(j=1;j<=i;j++)
    {
      printf(" * ");
    
    }
    printf("\n");
  }
}*/
/*#include<stdio.h>
int main()
  {
    int i,j,k;
    printf("Enter the input=");
    scanf("%d",&k);
    for(i=k;i>=1;i--)
    { 
      for(j=1;j<=i;j++)
      {
        printf("%d ",j);
      }
      printf("\n");
  }
  }*/


#include<stdio.h>
int main()
{
  int a;
  printf("enter the number=");
  scanf("%d",&a);
  int b=1;
  for(int i=0;i<a;i++)
  {
    for(int k=a;k>=i;k--)
    {
      printf(" ");
    }
    for(int j=0;j<=i;j++)
    {
      if(i==0 || j==0)
      {
        b=1;
      }
      else
      {
        b=b*((i-j)+1)/j;
      }
      printf("%d ",b);
    }
      printf("\n");
  }
}
/*#include<stdio.h>
int main(){
  int n;
  printf("enter the number=");
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    for(int j=i;j<=n;j++)
    {
      printf("  ");
    }
    for(int k=1;k<=i;k++)
    {
      printf("%d ",k);
      
    }
    for(int m=i;m>1;m--)
    {
      printf("%d ",m-1); 
    }
    printf("\n");
  }
  }*/
  /*#include<stdio.h>
int main(){
  int n;
  printf("enter the number=");
  scanf("%d",&n);
  int l=65;
  for(int j=1;j<=n;j++)
  { 
    for(int m=j;m<=n;m++)
    {
      printf(" ");  
      }
    for(int k=1;k<=j;k++)
    {
       
      printf("%c ",l+k-1 );
    }
    printf("\n");
    }
    }*/
  /*#include<stdio.h>
int main(){
  int n;
  printf("enter the number=");
  scanf("%d",&n);
  int l=65;
  for(int j=1;j<=n;j++)
  { 
    for(int k=1;k<=j;k++)
    {
       
      printf("%c ",l++);
    }
    printf("\n");
    }
    
    
  }*/
/*#include<stdio.h>
int main()
{
  int i;
  printf("enter number of rows=");
  scanf("%d",&i);
  int c=1;
  for(int j=1;j<=i;j++)
  { 
    for(int l=i;l>=j;l--)
    {
      printf(" ");
    }
    for(int k=1;k<=j;k++)
    {
      printf("%4d",c);
      c+=1;
    }
    printf("\n");
    }
}*/
/*#include<stdio.h>
int main()
{ 
  int a,i;
  printf("enter the number=");
  scanf("%d",&a);
  for(i=1;i<=a;i++)
  { 
    for(int j=1;j<=i;j++)
      {
        printf("%d",j);
      }
      printf("\n");
    }
  }*/
/*#include<stdio.h>
int main(){
  int n;
  printf("enter the number=");
  scanf("%d",&n);
  int l=65;
  for(int j=1;j<=n;j++)
  { 
    for(int m=j;m<=n;m++)
    {
      printf(" ");  
      }
    for(int k=1;k<=j;k++)
    {
       
      printf("%c ",l++);
    }
    printf("\n");
    }
    }*/
 



