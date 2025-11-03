/*#include<stdio.h>
void main()
{ 
  int a=10;
  if(a%2==0)
    {printf("even nunber");
    }
}*/
/*#include<stdio.h>
void main()
{ 
  int a;
  printf("enter the age=");
  scanf("%d",&a);
  if(a>=18)
  {
    printf("you are eligible to vote");
  } 
}*/
/*#include<stdio.h>
void main()
{ 
  int a;
  printf("enter the purchased  amount=");
  scanf("%d",&a);
  if(a>=5000)
  {
    printf("you are eliguble for discount");
    }
    
  }*/
/*#include<stdio.h>
int main()
  {
    int a;
    printf("enter the number=");
    scanf("%d",&a);
    if(a%2==0)
    {
      printf("it is even");
    }
    else
    {
      printf("it is odd");
    }
  }*/
/*#include<stdio.h>
int main()
{
  int a;
  printf("enter the age=");
  scanf("%d",&a);
  if(a>=18)
  {
    printf("you are elgible to vote");
  }
  else
  {
    printf("you are not eligible to vote");
  }
}
  */
/*#include<stdio.h>
int main()
{
  int a;
  printf("enter the marks");
  scanf("%d",&a);
  if(a>=40)
  {
    printf("you are passed the exam");
  }
  else
  {
    printf("you are failed");
  }
}*/
/*#include<stdio.h>
#include<stdbool.h>
int main()
{
  if(true)
    {
    printf("you are eligible");
    }
  else
  {
    printf("you are not eligible");
  }
  }*/
/*#include<stdio.h>
int main()
{
  int a;
  printf("enter the number=");
  scanf("%d",&a);
  if(a!=0)
  {
    if(a>0)
    {
      printf("%d is positive\n",a);
    }
    else
    {
      printf("%d is negative\n",a);
    }
  }
  else
    {
      printf("%d is zero\n",a);
    }
  
  printf("code is executed\n");
  }*/
/*#include<stdio.h>
int main()
{
  int a=1507;
  float b=4000;
  int d;
  float c;
  printf("enter the pin=");
  scanf("%d",&d);
  if(d==a)
  { 
    printf("enter the amount to withdraw=");
    scanf("%f",&c);
    if(c<=b)
    {
      printf("the balance is %.3f",(b-c));
    }
    else
    {
      printf("insufficient balance %.3f",b);
    }
  }
  else
  {
    printf("you entered wrong pin, try again");
  }
}*/
/*#include<stdio.h>
int main()
{
  int m;
  printf("enter the marks obtained=");
  scanf("%d",&m);
  if(m>=40)
  {
    if(m>=50)
    {
      if(m>=60)
      {
        if(m>=70)
        {
          if(m>=80)
          {
            if(m>=90 & m<=100)
            {
              printf("grade is Ex");
            }
            else
            {
              printf("grade is A");
            }
          }
          else
          {
            printf("grade is B");
          }
        }
        else
        {
          printf("grade is C");
        }
      }
      else
      {
        printf("grade is D");
      }
    }
    else
    {
      printf("grade is E");
    }
  }
  else
  {
    printf("Fail");
  }
}*/
/*#include<stdio.h>
int main()
{
  int a;
  printf("enter the number=");
  scanf("%d",&a);
  switch(a)
   {
    case 1:
      printf("sunday");
      break;
    case 2:
      printf("monday");
      break;
    case 3:
      printf("tuesday");
      break;  
    case 4:
      printf("wednesday");
      break;
    case 5:
      printf("thursday");
      break;    
    case 6:
      printf("friday");
      break;
    case 7:
      printf("saturday");
      break;
    default:
      printf("enter the valid number");
    
    }
  }*/
/*#include<stdio.h>
int main()
{
  char c;
  printf("enter the operator=");
  scanf("%s",&c);
  int a,b;
  printf("enter the 1st number=");
  scanf("%d",&a);
  printf("enter the 2nd number=");
  scanf("%d",&b);
  
  switch(c)
  {
    case '+':
      printf("%d",(a+b));
      break;
    case '-':
      printf("%d",(a-b));
      break;
    case '*':
      printf("%d",(a*b));
      break;
    case '/':
      printf("%d",(a/b));
      break;
    case '%':
      printf("%d",(a%b));
      break;
    default:
      printf("enter the valid operator");
    }
  }*/
#include<stdio.h>
int main()
{
  int a,b;
  printf("enter the amount=");
  scanf("%d",&a);
  printf("enter the choice of currency=");
  scanf("%d",&b);
  switch(b)
  {
    case 1:
      printf("your currency in india is Rs. %d\n",(a*88));
      return (a*88);
    case 2:
      printf("your currency in india is Rs. %d\n",(a*103));
      return (a*103);
    case 3:
      printf("your currency in india is Rs. %f\n",(a*0.58));
      return (a*0.58);
    case 4:
      printf("your currency in india is Rs. %d\n",(a*118));
      return (a*118);
    default:
      printf("enter the valid choice\n");
    }
  }

