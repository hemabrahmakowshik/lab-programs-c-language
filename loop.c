/*#include<stdio.h>
int main()
{
  int a;
  printf("Enter the number=");
  scanf("%d",&a);
  int i;
  for(i=1;i<=a;i++)
  {
    int c=0;
    for(int j=1;j<=i;j++)
    {
      if(i%j==0)
      {
        c+=1;
      }
    }
  
    if(c==2)
    {
      printf("%d is prime\n",i);
    }
    else
    {
      printf("%d is not prime\n",i);
    }
  }
}*/
/*#include<stdio.h>
int main()
{ int i;
  printf("%d\n",i);
  for(i=1;i<3;i++)
  {
    printf("hello world %d\n",i);
  }
  printf("for loop completed\n");

}*/
/*#include<stdio.h>
int main()
{
  int i,j,k;
  printf("Enter the numbers=");
  scanf("%d %d",&i,&k);
  for(j=1;j<=k;j++)
  {
    printf("%d*%d=%d\n",i,j,(i*j));
  }
}*/
/*#include<stdio.h>
int main()
{
  int a,b,c;
  c=0;
  printf("enter the number=");
  scanf("%d",&a);
  for(b=1;b<=a;b++)
  {
    c+=b;
  }
  printf("the sum of %d numbers is %d\n",a,c);
  
}*/
/*#include<stdio.h>
int main()
{ 
  int i,j;
  long int k=1;
  printf("Enter the number=");
  scanf("%d",&i);
  for(j=i;j>=1;j--)
  {
    k*=j;
  }
  printf("the factorial of %d is %ld\n",i,k);
}*/
/*#include<stdio.h>
int main()
{
  int i,j=2;
  printf("enter the number=");
  scanf("%d",&i);
  while(j<=i)
  {
    int k=1,c=0;
    while(k<=j){
      if(j%k==0)
      {
        c+=1;
      }
      k+=1;
    }
    if(c==2)
    {
      printf("%d is prime\n",j);
    }
    j+=1;
  }
}*/
/*#include<stdio.h>
int main()
{
  int i,k=0,j;
  printf("enter the number=");
  scanf("%d",&i);
  while(i>0)
  {
    j=i%10;
    k+=j;
    i=i/10;
  }
  printf("the sum of digits is %d\n",k);
  for(i;i>0;i/=10)
  { j=i%10;
    k+=j;
  }
  printf("the sum of digits is %d\n",k);
}*/
/*#include<stdio.h>
int main()
{
  int i,j,k=0;
  printf("enter the number=");
  scanf("%d",&i);
  while(i>0)
  {
    j=i%10;
    k=(k*10)+j;
    i=i/10;
  }
  printf("The reverse order is %d",k)
}*/
/*#include<stdio.h>
int main()
{
  int i,j,k=0,c;
  printf("enter the number=");
  scanf("%d",&i);
  c=i;
  while(i>0)
  {
    j=i%10;
    k=(k*10)+j;
    i=i/10;
  }
  if(c==k)
  {
    printf("%d is palindrome\n",k);
  }
  else
  {
    printf("%d is not palindrome\n",c);
  }
}*/
/*#include<stdio.h>
int main()
{
  int i=1,j,c=0;
  printf("enter the number=");
  scanf("%d",&j);
  do
  {
    c+=i;
    i++;
  }
  while(i<=j);
  
  printf("the sum of %d numbers is %d\n",j,c);
  }*/
#include<stdio.h>
int main()
{
  int i;
  do{
    kk:
    printf("Welcome to Greeting\n");
    printf("1.Say Hi\n");
    printf("2.Say Hello\n");
    printf("3.Say Thank you\n");
    printf("4.Exit\n");
    printf("Enter your choice\n");
    scanf("%d",&i);
    switch(i)
      {
        case 1:
          printf(" Hi\n");
          goto kk;
        case 2:
          printf(" Hello\n");
          goto kk;
        case 3:
          printf(" ThankYou\n");
          goto kk;
        case 4:
          printf("Exit\n");
          return 0;
        default:
          printf("enter valid choice=");
          break;
        }
      }
      while(i<=4);
    }



        
        
  
    
    
