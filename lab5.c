/*#include<stdio.h>
int main(){
  //int a[]={10,20,30},b;
  //printf("%d\n%d\n",a[0],b);
  int a[5];
  printf("%ld\n",sizeof(a));
  a[0]=23;
  a[1]=21;
  a[2]=89;
  a[3]=90;
  a[4]=91;
  //a[10]=34;
  //printf("%d\n",a[9]);
  //printf("%d\n",a[5]);
  //printf("%d\n",a[2]);
  //printf("%d\n",a[1]);
  //printf("%d\n",a[0]);
  for(int i=0;i<=5;i++)
  {
    printf("r%d\n",a[i]);
  }
  int b[6];
  printf("%ld\n",sizeof(b));
  for(int j=0;j<=5;j++)
  {
    printf("%d\n",b[j]);
    }
}*/
#include<stdio.h>
int main()
{
  int a[20],n,k=0,l=1;
  printf("Enter the number of elements in array =");
  scanf("%d",&n);
  for(int i=0;i<n;i++)
  {
    printf("Enter the element %d=",i+1);
    scanf("%d",&a[i]);
  }
  

  printf("The array elements are\n ");
  
  for(int i=0;i<n;i++)
  {
    printf("%d  ",a[i]);
    k=k+a[i];
    l=l*a[i];
  }
  printf("\nThe sum of elements are %d and product are %d\n",k,l);
}
/*#include<stdio.h>
int main()
{
  int a[20],d;
  printf("Enter number of elements in Array=");
  scanf("%d",&d);
  for(int i=0;i<d;i++)
  { 
    printf("Enter the element %d =",i+1);
    scanf("%d",&a[i]);
  }
  for(int i=0;i<d;i++)
  {
    printf("%d ",a[i]);
  }
  int b=a[0],c=a[0];
  for(int i=1;i<d;i++)
  {
    if(b<a[i])
    {
      b=a[i];
    }
    if(c>a[i])
    {
      c=a[i];
    }
  }
  printf("\nThe smallest element is %d and largest is %d\n",c,b);
  }*/
/*#include<stdio.h>
int main()
{
  printf("enter number of elements in array=");
  int a;
  scanf("%d",&a);
  int b[a];
  for(int i=0;i<a;i++)
  {
    printf("enter the element %d=",i+1);
    scanf("%ld",&b[i]);
  }
  printf("The elements of array before sorting are\n");
  for(int i=0;i<a;i++)
  {
    printf("%ld ",b[i]);
  }
  for(int i=1;i<a;i++)
  {
    for(int j=0;j<a;j++)
    {
      if(b[j]>b[j+1])
      {
        int k=b[j];
        b[j]=b[j+1];
        b[j+1]=k;
      }
    }
  }
  printf("\nThe elements of array after sorting are \n");
  for(int i=0;i<a;i++)
  {
    printf("%ld ",b[i]);
  }
}*/
/*#include<stdio.h>
int main()
{
  int a[20],c;
  printf("Enter number of elements in array=");
  scanf("%d",&c);
  for(int i=0;i<c;i++)
  {
    printf("Enter the element %d=",i+1);
    scanf("%d",&a[i]);
  }
  printf("The elements of array are\n");
  for(int i=0;i<c;i++)
  {
    printf("%d ",a[i]);
  }
  int b=sizeof(a)/sizeof(a[0]);
  for(int i=0;i<c;i++)
    {
      int c=-1;
      for(int j=0;j<b;j++)
      {
        if(a[i]==a[j])
        {
          c++;
        }
      }
    
        if(c)
        {
          printf("\n%d has %d duplicates\n",a[i],c);
        }
      
    }
  }*/
  
  

  

