/* Program to search last occurrence of a particular element from singly linear linked list */
/* Program to search first occurrence of a particular element from singly linear linked list  */
#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)

struct node
{
    int data;
    struct node *next;
};
typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn -> data = no;
    newn -> next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> next = *Head;
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("| %d | ->",Head-> data);
        Head = Head -> next;
    }
    printf("NULL\n");
}

int SearchLastOcc(PNODE Head, int no)
{
    int iCnt = 0;
    while(Head != NULL)
    {
        iCnt++;
        if(no == Head -> data)
        {
            break;
        }
        Head = Head -> next;
    }
    return iCnt;
}

int main()
{
    PNODE First = NULL;
    int Value = 0;
    int iRet = 0;

    InsertFirst(&First,70);
    InsertFirst(&First,60);
    InsertFirst(&First,50);
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    Display(First);

    printf("Enter number you want to search\n");
    scanf("%d",&Value);

    iRet = SearchLastOcc(First,Value);

    printf("First Founded on %d\n",iRet);

    return 0;
}
