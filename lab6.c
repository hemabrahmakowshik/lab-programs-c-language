/*#include<stdio.h>
int main()
{
  int a[10][10],b[10][10],c[20][20];
  int r1,r2,c1,c2;
  printf("Enter number of rows of columns of matrix A=");
  scanf("%d %d",&r1,&c1);
  printf("Enter number of rows of columns of matrix B=");
  scanf("%d %d",&r2,&c2);
  if(c1!=r2)
  {
    printf("matrix multiplication is not possible");
  }
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      printf("Enter the element %d %d of matrix A=",i,j);
      scanf("%d",&a[i][j]);
    }
  }
  for(int i=0;i<r2;i++)
  {
    for(int j=0;j<c2;j++)
    {
      printf("Enter the element %d %d of matrixB=",i,j);
      scanf("%d",&b[i][j]);
    }
  }
  printf("elements of matrix A is\n");
  for(int i=0;i<r1;i++)
    {
      for(int j=0;j<c1;j++)
      {
        printf("%d ",a[i][j]);
      }
      printf("\n");
    }
  printf("elements of Matrix B is\n");
  for(int i=0;i<r2;i++)
    {
      for(int j=0;j<c2;j++)
      {
        printf("%d ",b[i][j]);
      }
      printf("\n");
    }
   for(int i=0;i<r1;i++)
   {
    for(int j=0;j<c2;j++)
    {
      for(int k=0;k<r2;k++)
      {
        c[i][j]=c[i][j]+(a[i][k]*b[k][j]);
      }
    }
  }
  for(int i=0;i<r1;i++)
    {
      for(int j=0;j<c2;j++)
      {
        printf("%6d ",c[i][j]);
      }
      printf("\n");
    }
  return 0;
  }*/
#include<stdio.h>
int main()
{
  int a[100][100],r1,c1;
  printf("Enter the number of rows and colums=");
  scanf("%d %d",&r1,&c1);
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      if((i+j)%2==0)
      {
        a[i][j]=1;
      }
      else
      {
        a[i][j]=0;
      }
    }
  }
  printf("The pattern is\n");
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    { 
      printf("%d ",a[i][j]);
    }
    printf("\n");
    
  }
}
/*#include<stdio.h>
int main()
{
  int a[100][100],r1,c1;
  printf("Enter the number of rows and colums=");
  scanf("%d %d",&r1,&c1);  
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      if(i==0 || j==0 || i==r1-1 || j==c1-1)
      {
        a[i][j]=1;
      }
      else
    {
      a[i][j]=0;
    }
    } 
  }
  printf("The pattern is\n");
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      printf("%d ",a[i][j]);
    }
    printf("\n");
  }
  
}*/
/*#include<stdio.h>
int main()
{
  int a[20][20],b[20][20],r1,c1,r2,c2,c[20][20];
  printf("Enter the number of rows and columns in 1st Matrix=");
  scanf("%d %d",&r1,&c1);
  printf("Enter the number of rows and columns in 2nd Matrix=");
  scanf("%d %d",&r2,&c2);
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      printf("Enter the element %d%d=",i+1,j+1);
      scanf("%d",&a[i][j]);
    }
  }
  printf("The elements of 1st matrix are\n");
  for(int i=0;i<r1;i++)
  {
    for(int j=0;j<c1;j++)
    {
      printf("%d ",a[i][j]);
    }
    printf("\n");
  }
  for(int i=0;i<r2;i++)
  {
    for(int j=0;j<c2;j++)
    {
      printf("Enter the element %d%d=",i+1,j+1);
      scanf("%d",&b[i][j]);
    }
  }
  printf("The elements of 2nd matrix are\n");
  for(int i=0;i<r2;i++)
  {
    for(int j=0;j<c2;j++)
    {
      printf("%d ",b[i][j]);
    }
    printf("\n");
  }
  if(r1!=r2 && c1!=c2)
  {
    printf("Matrix addition is not possible\n");
  }
  else
  {
    printf("The sum of elements of matrix are\n");
    for(int i=0;i<r1;i++)
    {
      for(int j=0;j<c1;j++)
      {
        c[i][j]=a[i][j]+b[i][j];
        printf("%d ",c[i][j]);
      }
    printf("\n");
    }
  }
}*/



