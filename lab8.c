/*#include<stdio.h>
int main()
{ 
  int f(int n)
    { 
      if(n==1)
      {
        return 0;
      }
      else if(n==2)
      {
        return 1;
        
      
      }
      else
      {
         return (f(n-1)+f(n-2));
      }
  }
  
  int a;
  printf("Enter the input=");
  scanf("%d",&a);
  for(int i=1;i<=a;i++){
  
  printf("%d\n",f(i));
  }
  }*/
/*#include<stdio.h>
int sum(int n)
{
  if(n==1)
  {
    return 1;
  }
  if(n>1)
  { 
   return n+sum(n-1);
  }
}
int main()
{
  int b;
  printf("Enter the input=");
  scanf("%d",&b);
  printf("The sum of %d natural numbers is %d\n",b,sum(b));
}*/
#include<stdio.h>
int fact(int n)
{
  if(n==1)
  {
    return 1;
  }
  else
  {
    return n*fact(n-1);
  }
}
int main()
{
  int a;
  printf("Enter the input=");
  scanf("%d",&a);
  printf("The factorial of %d is %d",a,fact(a));
}

