#include "header.h"
void main()
{
SLL *headptr=0;
int op,cnt=0;
while(1)
{
printf("Enter your choice:\n");
printf("\033[31m 1)AddBegin 2)Add_End 3)Add_Middle 4)Print_Node 5)Count_Node 6)Save_File 7)Read_File8)Reverse_Print9)Print_Using_rec 10)Reverse_Using_rec\n11) Dlete_all12)Delete_Node 13)Search_Node14)Sort_data 15)Reverse_links 16)palindrome 17) check_Node_loop_or_Not 18)Node_Loop_starting_position 19)delete_middle_Node 20)exit\033[0m\n");
scanf("%d",&op);
switch(op)
{
case 1:add_Begin(&headptr);break;
case 2:add_End(&headptr);break;
case 3:add_middle(&headptr);break;
case 4:print_Node(headptr);break;
case 5: cnt =count_Node(headptr);
       printf("Total count: %d\n",cnt);break;
case 6:save_file(headptr);break;
case 7:read_File(&headptr);break;
case 8:reverse_print(headptr);break;
case 9:print_using_Rec(headptr);break;
case 10:reverse_print_rec(headptr);break;
case 11:deleteAll(&headptr);break;
case 12:delete_Node(&headptr);break;
case 13:Search_Node(headptr);break;
case 14:SortData(headptr);break;
case 15:{
    SLL* Newhead = reverse_link(&headptr);
    print_Node(Newhead);
    break;
}
case 16:palindrome(headptr);break;
case 17:
case 18:Node_loop_start(headptr);break;
case 19:{
           SLL *newhead = delete_middle_node(&headptr);
          print_Node(newhead);
           break;}
case 20:exit(0);
default:printf("\033[31;4;1;5m Hey Buddy! Unknown choice\033[0m\n");
}
}
}

//*****************************************
// Unique roll Number
//****************************************
int unique_rollno(SLL *head)
{
    int roll = 1;
    SLL *temp;

    while (1)
    {
        temp = head;
        int found = 0;

        while (temp)
        {
            if (temp->rollno == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }

        if (!found)
            return roll;

        roll++;
    }
}
//*********************
// Add begin
//********************
void add_Begin(SLL **ptr)
{
SLL *new;
new = malloc(sizeof(SLL));
new->rollno = unique_rollno(*ptr);
printf("Enter  name and marks\n");
scanf("%s%f",new->name,&new->marks);

new->next=*ptr;
*ptr = new;
}
//*********************
// Add Middle node
//*********************
void add_middle(SLL**ptr)
{
if (*ptr == NULL)
    {
        printf("List is empty. Adding as first node.\n");
        add_Begin(ptr);
        return;
    }
SLL *new;
new = malloc(sizeof(SLL));
new->rollno = unique_rollno(*ptr);
printf("Enter the name and marks\n");
scanf("%s%f",new->name,&new->marks);

SLL *middle = Middle_node((*ptr));
SLL*temp=(*ptr);
while(temp->next !=middle)
{
temp = temp->next;
}
if(new->rollno > middle->rollno)
{
new->next = middle->next;
middle->next = new;
}
else
{
new->next = middle;
temp->next = new;
}
}
//***********************
// Add End
//***********************
void add_End(SLL **ptr)
{
SLL *new;
new = malloc(sizeof(SLL));
new->rollno = unique_rollno(*ptr);
printf("Enter the name and marks\n");
scanf("%s%f",new->name,&new->marks);
new->next =0;
SLL *temp = *ptr;
while(temp->next)
{
temp  = temp->next;
}
temp->next = new;
}
/************************
 // print Node
 ***************************/
void print_Node(SLL *ptr)
{
printf("\033[34m ********************************\n");
if(ptr==0)
{
printf("No Records found\n");
return;
}

while(ptr)
{
printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
ptr = ptr->next;
}
printf("******************************************\033[0m\n");
}

//*****************************************
// Count The Node
//*******************************************
int count_Node(SLL*ptr)
{
int c=0;
if(ptr==0)
{
printf("No Records Found\n");
return 0;
}
while(ptr)
{
c++;
ptr = ptr->next;
}
return c;
}

//*************************
// Delete Node
//**************************
void delete_Node(SLL**ptr)
{
if(*ptr==0)
{
printf("No Records Found\n");
return;
}
int num;
printf("Enter rollno to delete\n");
scanf("%d",&num);
SLL*prev,*del;
del=*ptr;
while(del)
{
if(del->rollno==num)
{
if(*ptr==del)
*ptr=del->next;
else
prev->next=del->next;
free(del);
printf("%d roll Node is deleted\n",num);
return;
}
prev=del;
del = del->next;
}
printf("Roll number is not Found\n");
}

//************************************
// Delete All Nodes
//***********************************
void deleteAll(SLL**ptr)
{
if(*ptr==0)
{
printf("No records Found\n");
return;
}
SLL* del = *ptr; // started from first Node
int c = 1;
while(del)
{
*ptr = del->next;//remove the link and add new node
free(del); // free the node completely
printf("Node Position:%d deleted\n",c++);
sleep(1); // delay purpose
del = *ptr; // update del to next node
}
printf("All Nodes deleted\n");
}
//*****************************
// Search Node
//******************************
void Search_Node(SLL*ptr)
{
if(ptr==0)
{
printf("No Records Found\n");
return;
}
char name[20];
printf("Enter name to search\n");
scanf("%[^\n]",name);
int f=0;
while(ptr)
{
if(strcmp(name,ptr->name)==0)
{
printf("%d %s %f",ptr->rollno,ptr->name,ptr->marks);
f=1;
}
ptr=ptr->next;
}
if(f==0)
printf("Name is not found\n");
}

//********************************
// content Saving in the  File
//*********************************
void save_file(SLL *ptr)
{
if(ptr==0)
{
printf("No Records found\n");
return;
}
FILE *fp;
fp = fopen("DATA","w");
while(ptr)
{
fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
ptr =ptr->next;
}
fclose(fp);
}

//****************************
// Read contenet from file
//************************
void read_File(SLL**ptr)
{
SLL *new,*last;
FILE *fp;
fp = fopen("stud.txt","r");
if(fp==0)
{
printf("File is not present\n");
return;
}
while(1)
{
new = malloc(sizeof(SLL));
if(fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->marks)==-1)
break;
new->next = 0;
if(*ptr==0)
*ptr = new;
else
{
last = *ptr;
while(last->next)
last = last->next;
last->next = new;
}
}
fclose(fp);
}
//**************************************
// Sorting Data
//**************************************
void SortData(SLL*ptr)
{
if(ptr==0)
{
printf("No Records Found\n");
return;
}
int i,j,op,c=count_Node(ptr);
SLL *p1=ptr,*p2,t;
printf("1)Roll Nuberwise\n2)Name Wise\n3)Marks Wise\n");
scanf("%d",&op);
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(op==1)
{
        if(p1->rollno > p2->rollno)
        {
                t.rollno = p1->rollno;
                strcpy(t.name,p1->name);
                t.marks = p1->marks;

                p1->rollno = p2->rollno;
                strcpy(p1->name,p2->name);
                p1->marks = p2->marks;

                p2->rollno = t.rollno;
                strcpy(p2->name,t.name);
                p2->marks = t.marks;
        }
}
else if(op==2)
{
        if((strcmp(p1->name,p2->name)>0))
        {
                t.rollno = p1->rollno;
                strcpy(t.name,p1->name);
                t.marks = p1->marks;

                p1->rollno = p2->rollno;
                strcpy(p1->name,p2->name);
                p1->marks = p2->marks;

                p2->rollno = t.rollno;
                strcpy(p2->name,t.name);
                p2->marks = t.marks;
        }
}
else
{
if(p1->marks > p2->marks)
{

                t.rollno = p1->rollno;
                strcpy(t.name,p1->name);
                t.marks = p1->marks;

                p1->rollno = p2->rollno;
                strcpy(p1->name,p2->name);
                p1->marks = p2->marks;

                p2->rollno = t.rollno;
                strcpy(p2->name,t.name);
                p2->marks = t.marks;

}
}
p2 = p2->next;
}
p1 = p1->next;
}
}

//**************************************
// Reverse print the data
//************************************
void reverse_print(SLL *ptr)
{
if(ptr==0)
{
printf("No records Found\n");
return;
}
SLL *temp;
int c = count_Node(ptr);
for(int i=0;i<c;i++)
{
temp = ptr;
for(int j=0;j<c-1-i;j++)
temp = temp->next;
printf("%d %s %f\n",temp->rollno,temp->name,temp->marks);
}
}
//*************************************
//Print the data using recursion
//*************************************
void print_using_Rec(SLL*ptr)
{
if(ptr)
{
printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
if(ptr->next !=0)
print_using_Rec(ptr->next);
}
else
printf("No records Founf\n");
}

//**********************************
// Reverse print using recursion
//**********************************
void reverse_print_rec(SLL*ptr)
{
if(ptr)
{
if(ptr->next!=0)
reverse_print_rec(ptr->next);
printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
}
else
printf("No Records Found\n");
}

//***********************************
// Reverse links
//*****************************************
SLL *reverse_link(SLL **head)
{
    if (*head == 0 || (*head)->next == 0)
        return *head;

    SLL *front, *prev = 0;

    while (*head != 0)
    {
        front = (*head)->next;   // save next node
        (*head)->next = prev;    // reverse link
        prev = *head;            // move prev forward
        *head = front;           // move head forward
    }
    return prev;   // new head
}

//*************************
//    Palindrome
//**************************
void palindrome(SLL*head)
{
if(head==0 || head->next ==0)
{
printf("It is Palindrome\n");
return;
}
SLL *slow,*fast;
slow = fast = head;
while(fast->next !=0 && fast->next->next !=0)
{
slow = slow->next;
fast = fast->next->next;
}
SLL *Newhead = reverse_link(&slow->next);
SLL *first = head;
SLL *sec = Newhead;
while(sec !=0)
{
if(first->rollno != sec->rollno)
{
reverse_link(&Newhead);
printf("It is not palindrome\n");
return;
}
first = first->next;
sec = sec->next;
}
printf("It is palindrome\n");
}

//***********************************
//Loop starting Node
//************************************

void Node_loop_start(SLL *head) {
   SLL *fast=head;
   SLL *slow=head;
   while(fast !=0 && fast->next !=0)
   {
    slow = slow->next;
    fast = fast->next->next;
    if(fast == slow)
    {
        slow = head;
        while(slow != fast)
        {
            slow = slow->next;
            fast = fast->next;
        }
        printf("\033[35mNode Loop starts at %d %s %f\033[0m\n",slow->rollno,slow->name,slow->marks);
    }
   } printf("\033[35mThere is no starting position\033[0m\n");
}
//*********************************
// Middle Node return
//**********************************
SLL *Middle_node(SLL*ptr)
{
if(ptr==0 || ptr->next==0)
{
return ptr;
}
SLL *slow,*fast;
fast = slow=ptr;
while(fast->next!=0 && fast->next->next!=0)
{
slow = slow->next;
fast = fast->next->next;
}
return slow;
}

//**********************************
// Delete the Midlle Node
//**********************************
SLL *delete_middle_node(SLL**head)
{
SLL *slow=*head;
SLL *fast = *head;
fast = fast->next->next;
while(fast !=0 && fast->next !=0)
{
slow = slow->next;
fast = fast->next->next;
}
SLL *mid = slow->next;
slow->next = mid->next;
free(mid);
return *head;
}

