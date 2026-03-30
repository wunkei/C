#include<stdio.h>
int function_1(){
    

    for(int a=2;a<=100;++a){
        int j=1;
    for(int i=2;i<=a/2;++i)
    {
    if(a%i==0) {j=0;break;}
    }
    if(j){printf("%d ",a);}
}}
void getname(char name[][10],int stu_number)
{
    char c;
    int index=0;
    scanf("%c",&c);
    while(c!='\n'){
        name[stu_number][index]=c;
        scanf("%c",&c);
        ++index;
}
}
void printStudentName(char name[][10],int stu_name){
for(int i=0;i<10;++i)
    {
        printf("%c",name[stu_name][i]);
    }
}
void GetStudentScore(float score[][3],int stu_name)
{
    for(int i=0;i<3;++i)
    scanf("%f",&score[stu_name][i]);
}
void PrintStudentInfo(char name[][10],float score[][3],int stu_name)
{
    for(int i=0;i<10;++i)
    {
        printf("%c",&name[stu_name][i]);
    }
    for(int i=0;i<3;++i)
    {
        printf("%f",&score[stu_name][i]);
    }


}
void searchStuInfo(char name[][10])
{
    char search[10];
    int a=0;

    for(int i=0;i<10;++i)
    {
        scanf("%c",&search[i]);
        while(search[i]=='\n')break;
        
    }
    for(int i=0;i<100;++i)
    {
        a=0;
        for(int j=0;j<10;++j)
        {
            if(search[j]!=name[i][j]){a=1;break;}
        }
        if(a==0)break;
    }
    printStudentName(name,a);
    
}
int main()
{
    char name[100][10]={0};
    float score[100][3]={0.0};
    int choice=-1,stu_number=0;
    
    printf("enter-1-to add a student info\nenter-2-to print all info\nenter-3-to search StuInfo\nenter-0-to exit\nplease enter:");
    while(choice!=0){
    scanf("%d",&choice);

    switch(choice){
    case 1:getname(name,stu_number);break;
    case 2:printStudentName(name,stu_number);break;
    case 3:searchStuInfo(name);break;
    case 0:break;
    default :printf("Your enter are error. please enter again\n");
    }}
}
    