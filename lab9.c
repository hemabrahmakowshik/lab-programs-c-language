/*#include<stdio.h>
int main()
{
  int *p,a=10;
  p=&a;
  printf("value of a is %d\n",a);
  printf("Address of a is %p\n",&a);
  printf("Address of a is %p\n",p);
  printf("value of a is %d\n ",*p);
}*/
/*#include<stdio.h>
void swap(int *a,int *b)
{
  int c=*a;
  *a=*b;
  *b=c;
  
}
void swapp(int a,int b)
{
  int c=a;
  a=b;
  b=c;
}

int main()
{
  int a,*p,b,*q,c;
  printf("Enter the input a and b=");
  scanf("%d %d",&a,&b);
  printf("The value of a is %d and b is %d\n",a,b);
  //swap(&a,&b);
  p=&a;
  q=&b;
  c=*p;
  *p=*q;
  *q=c;
  printf("The value of a is %d and b is %d\n",a,b);
}*/
/*#include<stdio.h>
int main()
{
  int a=10;
  int *p=&a;
  int **q=&p;
  printf("The address of a=%p\n",&a);
  printf("The address of a=%p\n",p);
  printf("The address of p=%p\n",q);
  printf("The value of p=%p\n",*q);
  printf("The value of a=%d\n",a);
  printf("The value of a=%d\n",*p);
}*/
/*#include<stdio.h>
int main()
{
  int a[100],b;
  printf("Enter the number of elements in a array=");
  scanf("%d",&b);
  for(int i=0;i<b;i++)
  {
    printf("Enter the element %d=",i+1);
    scanf("%d",&a[i]);
  }
  printf("the array elements are\n");
  for(int i=0;i<b;i++)
  {
    printf("%d\n",a[i]);
  }
  int *p=a,c=0;
  
  for(int i=0;i<b;i++)
  {
    c=c+*(p+i);
  }
  printf("The sum of elements of array is %d\n",c);
}*/
#include<stdio.h>
union kk{
  int ph;
  char name[30];
};
int main()
{ int a;
  printf("Entre the input=");
  scanf("%d",&a);
  union kk u;
  u.ph=6305663050;
  u.name[30]="kowshik";
  u.ph=78;
  

  if(a==1)
  {
    printf("%d ",u.ph);
  }
  if(a==2)
  {
  printf("%s",u.name);
  }
}
/*#include<stdio.h>
int main()
{
  FILE *kk;
  int n;
  char name[30];
  kk=fopen("hk.txt","w");
  if(kk==NULL)
  {
    printf("ERROR");
  }
  fprintf(kk,"%d %s\n",2,"KOWSHIK");
  fclose(kk);
  kk=fopen("hk.txt","r");
  if(kk==NULL)
  {
    printf("ERROR");
  }
  fscanf(kk,"%d %s\n",&n,name);
  //printf("\n file content=\n");
  //fgets(name,sizeof(name),kk);
  //printf("%s",name);
  fclose(kk);
  printf("%ls %s\n",&n,name);
}  */






















  
