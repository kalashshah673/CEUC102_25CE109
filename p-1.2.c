#include<stdio.h>
void display1(int id,char title[50],char name[50],int no);
void display2(int id,char title[50],char name[50],int no);
void add();
struct Library
{
    int book_id;
    char booktitle[50];
    char author[50];
    int available;
}l1,l2,l3;
int main()
{
    display1(101,"Basic of C++","Balaguru",10);
    display2(102,"C language","M.J.Patel",12);
    printf("\n");
    printf("Adding new books to the library..\n");
    add();
    return 0;
}
void display1(int id,char title[50],char name[50],int no)
    {
        printf("Book ID is : %d\n",l2.book_id);
        printf("Book Title is : ");
        puts(l2.booktitle);
        printf("\nBook author name is : ");
        puts(l2.author);
        printf("Number of available book copy is : %d\n",l2.available);

    }

void display2(int id,char title[50],char name[50],int no)
    {
        printf("Book ID is : %d\n",l2.book_id);
        printf("Book Title is : ");
        puts(l2.booktitle);
        printf("\nBook author name is : ");
        puts(l2.author);
        printf("Number of available book copy is : %d\n",l2.available);
    }

void add()
    {
        printf("Enter book id : ");
        scanf("%d",l3.book_id);
        printf("Enter book title : ");
        gets(l3.booktitle);
        printf("Enter book author name : ");
        gets(l3.author);
        printf("Enter Number of available book copy : ");
        scanf("%d",l3.available);
    }



