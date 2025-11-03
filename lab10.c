//afternoon class
/*#include<stdio.h>
int main()
{ 
  typedef long long int llli;
  llli a=10000002344330;
  typedef char b;
  b g[10]="kowshik";
  printf("%lld\n",a);
  printf("%s\n",g);
}*/
/*#include<stdio.h>
enum month{jan=12,feb=11,mar=10,apr=9,may=8,jun=7,jul=6,aug=5,sep=4,oct=3,nov=2,dec=1};
typedef enum{orange,green,red,blue} ccc;
int main()
{
  enum month a=may;
  printf("%d\n",a);
  ccc b=red;
  printf("%d\n",b);

}*/
/*#include<stdio.h>
struct student{//structure definition
  int rollno;
  char name[20];
  float cgpa;
  };
int main()
{
struct student v={11,"kowshik",9.7};// structure declaration and initialization
printf("%s\n",v.name);//accesing elements
}*/
/*#include<stdio.h>
struct Book{
  int pages;
  char author[100];
  float prices;
  };
int main()
{
  struct Book PSPC={290,"x",250};
  struct Book CLA={534,"Bhaskar rao",400};
  struct Book QP={220,"Y",200};
  struct Book BEEE={300,"U",250};
  printf("PSPC pages=%d\n",PSPC.pages);
  printf("PSPC author=%s\n",PSPC.author);
  printf("PSPC price=%f\n",PSPC.prices);
  printf("CLA pages=%d\n",CLA.pages);
  printf("CLA author=%s\n",CLA.author);
  printf("CLA price=%f\n",CLA.prices);
  printf("QP pages=%d\n",QP.pages);
  printf("QP author=%s\n",QP.author);
  printf("QP price=%f\n",QP.prices);
  printf("BEEE pages=%d\n",BEEE.pages);
  printf("BEEE author=%s\n",BEEE.author);
  printf("BEEE price=%f\n",BEEE.prices);
  
  
}*/
/*#include<stdio.h>
#include<string.h>
struct Student{
  char name[100];
  float marks;
  int id;
  struct Address{
    int pincode;
    char village[100];
    } address;
  };
int main()
{

struct Student A={"kowshik",110,123,{522647,"vinukonda"}};
printf("%d  %s  %f\n",A.id,A.name,A.marks);
printf("%d %s\n",A.address.pincode,A.address.village);

A.address.pincode=522657;
strcpy(A.address.village,"perurupadu");
printf("%d %s\n",A.address.pincode,A.address.village);
struct Address B={522657,"perurupadu"};
printf("%d %s\n",B.pincode,B.village);
*/
//Array of structures
/*#include<stdio.h>
struct Store{
  char customer[30];
  struct Clothes{
    char type[20];
    float price;
    int quantity;
  }clothes;
  struct Snacks{
    char name[30];
    float cost;
    int number;
  }snacks;
};

int main()
{
  struct Store s1[100];
  struct Store s1[0]={"kowshik",{"Tshirt",500,2},{"Good Day",100,5}};
  struct Store s1[1]={"kk",{"shirt",100,4},{"Oreo",200,2}};
  printf("%s \n %s %fx%d,%s %fx%d",s1[0].customer,s1[0].clothes.type,s1[0].clothes.price,s1[0].clothes.quantity,s1[0].snacks.name,s1[0].snacks.cost,s1[0].snacks.number);
}*/
/*#include<stdio.h>
struct Student{
  char name[10];
  float marks;
  int id;
  struct Address{
    int pincode;
    char village[10];
    } address;
  };
int main()
{
  struct Student s1[100];
  for(int i=0;i<3;i++)
  {
    printf("Enter the name of student %d=",i+1);
    scanf("%s",&s1[i].name);
    printf("Enter the id =");
    scanf("%d",&s1[i].id);
    printf("Enter the marks=");
    scanf("%f",&s1[i].marks);
    printf("Enter the village =");
    scanf("%s",&s1[i].address.village);
    printf("Enter the pincode=");
    scanf("%d",&s1[i].address.pincode);
    }
    }*/
/*#include<stdio.h>
#include<string.h>
struct Student{
  char name[10];
  float marks;
  int id;
  struct Address{
    int pincode;
    char village[10];
    } address;
  };
void display(struct Student s1){
  printf("%d\n",s1.id);
  printf("%s\n",s1.name);
}
void display1(int x){
  printf("%d\n",x);
}
void display2(struct Student *s)
{ 
  printf("%d\n",s->id);
  printf("%s\n",s->name);
}
int main()
{
  struct Student s;
  s.id=1122;
  strcpy(s.name,"kowshik");
  display(s);
  display1(s.id);
  display2(&s);
  
}*/
#include<stdio.h>
struct Node{
  int data;
  struct Node *next;
};
int main()
{
  struct Node n1={20},n2={30},n3={90};
  n1.next=&n2;
  n2.next=&n3;
  n3.next=NULL;
  printf("%d\n",n1.data);
  printf("%d\n",n2.data);
  printf("%d\n",n1.next->data);
  printf("%d\n",n2.next->data);
  }
 
  
    
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  



  

























  
  
