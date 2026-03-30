#include<stdio.h>

struct Date
{
    unsigned int year : 7;
    unsigned int month : 4;
    unsigned int day : 5;
};

struct stu{
    int code;
    char name[10];
    struct Date birthday;
    float chinese,math,english;

    struct stu *next;
    
} *head;

void printfinfo()
{
    struct stu *node;
    node=head;
    while(node != NULL)
    {
        printf("code:%10d\t %s\n",node->code,node->name);
        node=node->next;
    }
    
}


int main(int argc, char *argv[])
{
    head=(struct stu *)malloc(sizeof(struct stu));//动态分配内存
    (*head).code=2024001;
    //head->code=2024001;
    strcpy(head->name,"aaa");
    head->birthday.day=10;
    head->birthday.month=10;
    head->birthday.year=2006-1980;
    head->chinese=89.5;
    head->english=85.5;
    head->math=100.0;

    head->next=(struct stu *)malloc(sizeof(struct stu));//动态分配内存
    head->next->code=2024002;
    strcpy(head->next->name,"bbb");

    head->next->next=(struct stu *)malloc(sizeof(struct stu));//动态分配内存
    head->next->next->code=2024003;
    strcpy(head->next->next->name,"ccc");

    head->next->next->next=(struct stu *)malloc(sizeof(struct stu));//动态分配内存
    head->next->next->next->code=2024004;
    strcpy(head->next->next->next->name,"ddd");

    head->next->next->next->next=(struct stu *)malloc(sizeof(struct stu));//动态分配内存
    head->next->next->next->next->code=2024005;
    strcpy(head->next->next->next->next->name,"eee");

    head->next->next->next->next->next=NULL;
}