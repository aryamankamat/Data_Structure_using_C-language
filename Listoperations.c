//menu.c program
#include<stdio.h>
#include<stdlib.h>
void display();
void addatbeg(int);
void addafter(int, int);
void create_list();
void search(int);
void count();
void del(int);
void rev();
struct node
{
 int info;
 struct node * link;
} *start;

void main()
{ int choice,n,m,position,i;
  start=NULL;

  while(1)
  {
   printf("1. create List \n");
   printf("2. Add at begning \n");
   printf("3. Add after \n");
   printf("4. Delete \n");
   printf("5. display \n");
   printf("6. Count \n");
   printf("7. Reverse \n");
   printf("8. Search \n");
   printf("9. Quit \n");
   printf( "enter your choice : ");
   scanf("%d",&choice);
   switch(choice)
   {
    case 1:
    
      create_list();
     break;
    case 2:
       printf("enter the element to add at begning");
       scanf("%d",&m);
       addatbeg(m);
       break;
    case 3:
       printf("enter the element value you want to add");
       scanf("%d",&m);
       printf("enter the position after which you want to insert new node");
       scanf("%d",&position);
       addafter(m,position);
       break;
    case 4:
       printf("enter the element you want to delete");
       scanf("%d",&m);
       del(m);
       break;
    case 5:
     display();
     break;
    case 6:
    count();
    break;
    case 8:
     printf("enter the element to search in list");
     scanf("%d",&m);
     search(m);
     break;
    case 7:
      rev();
      break;
    case 9:
      exit(0);
    default:
      printf("wrong choice \n");
    }
   }
  }

  void addatbeg(int val)
  {
   struct node *tmp; // Creating a pointer.
   tmp=(struct node*)malloc(sizeof(struct node)); // Allocating a dynamic memory to the pointer.
   tmp->info=val; // giving "temp" the data we want it to have.
   tmp->link=start;
   start=tmp; // Updating the head with the current head.
  }

 void addafter(int val, int pos)
 { int i;
   struct node *tmp,*q;
   tmp=(struct node*)malloc(sizeof(struct node));
   tmp->info=val;
   if (start==NULL)
   {
     tmp->link=start;
     start=tmp;
     return;
   }
   q=start;
   for(i=0;i<pos-1;i++)
   {
    q=q->link;
    if(q==NULL)
    {
      printf("there are less than %d elements in list",pos);
      return;
    }
   }
  tmp->link=q->link;
  q->link=tmp;
}
  void count()
  {
    int cnt=0;
   struct node *ptr;
   ptr=start;
   if(ptr==NULL)
   {
    printf("list is empty");
    return;
   }
   while(ptr!=NULL)
   {
    cnt++;
    ptr=ptr->link;
   }
   printf("\n there are %d elements in the list",cnt);
  }


    void create_list()
  {
   int i,n,data;
   struct node *q,*tmp;
   printf("How many elements you wan to enter");
   scanf("%d",&n);
   for(i=0;i<n;i++)
   {
     printf("enter %d elelment",i+1);
     scanf("%d",&data);
     tmp=(struct node*)malloc(sizeof(struct node));
     tmp->info=data;
     tmp->link=NULL;
     if (start==NULL)
     start=tmp;
     else
     {
     q=start;
     while(q->link!=NULL)
       q=q->link;
     q->link=tmp;
    }
   }
 }
  void display()
  {
   struct node *q;
   if(start==NULL)
   {
    printf("List is empty\n");
    return;
   }
   q=start;
   printf("List is :\n");
   while(q!=NULL)
   {
    printf("%d ->",q->info);
    q=q->link;
   }
   printf("NULL \n");
  }

void search(int val)
{
  struct node *ptr=start;
  int cnt=1;
 while(ptr->info!=val)
{

   if (ptr==NULL)
   {
   printf("element not found");
   return;
  }
   ptr=ptr->link;
   cnt++;
 }
printf("element %d found at %d position in the list", ptr->info,cnt);
}


void del(int val)
{
 struct node *tmp,*q;
 if(start->info==val)
 {
  tmp=start;
  start=start->link;
  free(tmp);
  return;
 }
 q=start;
 while(q->link->link!=NULL)
 {
  if(q->link->info==val)
  {
   tmp=q->link;
   q->link=tmp->link;
   free(tmp);
   return;
  }
  q=q->link;
 }
 if(q->link->info==val)
 {
  tmp=q->link;
  free(tmp);
  q->link=NULL;
  return;
 }
 printf("elements %d not found \n",val);
}

void rev()
  {
    struct node *p1,*p2,*p3;
    if(start->link==NULL)
    return;
    p1=start;
    p2=p1->link;
    p3=p2->link;
    p1->link=NULL;
    p2->link=p1;
    while(p3!=NULL)
    {
       p1=p2;
       p2=p3;
       p3=p3->link;
       p2->link=p1;
}
start=p2;
}