#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student
{
        int rollno;
        char name[20];
        float marks;
        struct student *next;
}SLL;

extern void add_Begin(SLL**);
extern void print_Node(SLL*);
extern void save_file(SLL*);
extern int count_Node(SLL*);
extern void reverse_print(SLL*);
extern void print_using_Rec(SLL*);
extern void add_End(SLL **);

extern void print_Node(SLL*);
extern void reverse_print(SLL*);
extern void print_using_Rec(SLL*);
extern void palindrome(SLL*);
extern SLL *reverse_link(SLL**);
extern void Node_loop_start(SLL*);
extern SLL *delete_middle_node(SLL**);
extern void add_End(SLL **);
extern void reverse_print_rec(SLL*);
extern SLL*Middle_node(SLL*);
extern void add_middle(SLL**);
extern void SortData(SLL*ptr);
//extern static int id=1;
extern void reverse_print_rec(SLL*);
extern void read_File(SLL**);
extern void delete_Node(SLL**);
extern void Search_Node(SLL*);
extern void deleteAll(SLL**);
extern int unique_rollno(SLL*);

