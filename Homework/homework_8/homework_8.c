#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
    char num1[500]={'0'},num2[500]={'0'},num3[500]={'0'},num4[500]={'0'},num5[501]={'0'};
    int k=0,h=0,max,x=0,y=0;

    scanf("%s%s",num1,num2);
    // printf("%d",(num1[1]-48));

    for(int i=0;num1[i]!='\0';++i)
    {
        ++k;
    }
    for(int i=0;num2[i]!='\0';++i)
    {
        ++h;
    }
    for(int i=h-1;i>=0;--i)
    {
        num3[x]=num2[i];
        ++x;
    }
    x=0;
    for(int i=k-1;i>=0;--i)
    {
        num4[x]=num1[i];
        ++x;
    }

    max=h>k?h:k;
    for(int i=0;i<max;++i)
    {
        if(num3[i]==0||num4[i]==0)
        {
        num5[i]=(num4[i]+num3[i]-48+y)%10;
        y=(num4[i]+num3[i]-48)/10;
        
        }
        else
       { num5[i]=(num4[i]+num3[i]-96+y)%10;
        y=(num4[i]+num3[i]-96)/10;}
        
        if(i+1==max)
        {
            num5[i+1]=y;
        }
    }
    if(num5[max]==0){}
        else printf("%d",num5[max]);
    for(int i=max-1;i>=0;--i)
    {
        printf("%d",num5[i]);
    }
    printf("\n");
}}

int zip()
{
    char arr[101],num[202]={'0'};
    int j=0;
    scanf("%s",arr);

    for(int i=0;arr[i]!='\0';++i)
    {
        if(arr[i]>='a'&&arr[i]<='z')
        {
            arr[i]=arr[i]-'a'+'A';
        }
    }
    for (int i=0;arr[i]!='\0';++i)
    {
        if(i>0&&arr[i-1]==arr[i])
        {
            j-=2;
        }
        num[j]=arr[i];
        ++j;
        num[j]+=1;
        ++j;
    }
    for(int i=0;i<j;i+=2)
    {
        printf("(%c-%d)",num[i],num[i+1]);
    }
}
int IsSCU()
{
    char work[100];
    int n;
    scanf("%d",&n);

if(n>=0&&n<10)
//判断数组数量符不符合
{    for(int i=0;i<n;++i)
    {int j=0,k,h=0;
        getchar();
        //读取换行符

        do{scanf("%c",&work[j]);
        //读入字符
        if(work[j]!='\n'){
        if(work[j]!='S'&&work[j]!='C'&&work[j]!='U'&&work[j]!='A')
        //判断是否含SCUA以外的字符
        {printf("NO\n");h=1;break;}}
        k=j;
        ++j;
        }
        while(work[j-1]!='\n');
        if(h==0)
        //判断是否含SCUA以外的字符
{for (int j=0;j<=k;++j)
        {if(work[j]=='S')
            {h=1;
                if(j==0)printf("NO\n");
                else if(work[j+1]=='C')
                {if(work[j+2]=='U')
                    {if(j+3==k)printf("NO\n");
                    else printf("YES\n");}
                    else printf("NO\n");}
                else printf("NO\n");
            }    
        }
        if(h==0)printf("NO\n");
        //判断是否含SCU
        }
        
    }
}}

int IsCom()
{
    char work_1[22],work_2[22];
    int a,b,C;
    for(int i=0;1;++i)
    {
        scanf("%c",&work_1[i]);
        if(work_1[i]==' '){a=i-1;break;}
    }
    for(int i=0;1;++i)
    {
        scanf("%c",&work_2[i]);
        if(work_2[i]=='\n'){b=i-1;break;}
    }    

    for(int i=0;i<=a;++i)
    {
        if(work_1[i]!=work_2[i]){C=-1;break;}
    }
    if(C==-1)
    {
    for(int i=0;i<=a;++i)
    {
        for(int j=i+1;j<=a;++j)
        {
            if(work_1[i]<work_1[j]);
            else{work_1[22]=work_1[i];work_1[i]=work_1[j];work_1[j]=work_1[22];}
        }
    }
    for(int i=0;i<=b;++i)
    {
        for(int j=i+1;j<=b;++j)
        {
            if(work_2[i]<work_2[j]);
            else{work_2[22]=work_2[i];work_2[i]=work_2[j];work_2[j]=work_2[22];}
        }
    }
    for(int i=0;i<=a;++i)
    {
        if(work_1[i]==work_2[i]);
        else{printf("No\n");a=-1;break;}
    }
    if(a!=-1)printf("Yes\n");
}
else printf("No\n");

}

int isemail()
{
    char email[1000];
    int k=0,i=0,h=0,j=0,l=0;
        do{
        scanf("%c",&email[i]);
        
        if((email[i]<='z'&&email[i]>='a')||(email[i]<='Z'&&email[i]>='A')||(email[i]<='9'&&email[i]>='0')||email[i]=='-'||email[i]=='_'||email[i]=='@'||email[i]=='.'||email[i]=='\n');
        else {printf("no");k=2;break;}
        if(email[i]=='@'){
            ++k;
            if(i==0){printf("no");k=3;break;}
            if(email[i-1]=='.'){printf("no");k=4;break;}
        }
        if(email[i]=='\n'){
            if(email[i-1]=='@'){printf("no");k=5;break;}
            if(email[i-1]=='.'){printf("no");k=6;break;}
        }
        if(email[i]=='.'){
            ++h;
            if(email[i-1]=='@'){printf("no");k=7;break;}
        }
        if(k>=2||h>=2)
        {printf("no");k=8;break;}
        ++i;
    }
    while(email[i-1]!='\n');
    if(h>1||k>=2);
    else printf("yes");

}

// #include <stdio.h>

// int main() {
//     char work[101]; // 为了避免越界，数组大小设为101
//     int n;

//     // 输入字符串个数
//     scanf("%d", &n);

//     // 确保 n 的范围合法
//     if (n > 0 && n < 10) {
//         for (int i = 0; i < n; ++i) {
//             int is_valid = 1;  // 是否满足要求的标志
//             int contains_scu = 0; // 是否包含 SCU
//             scanf("%s", work); // 读取字符串

//             // 检查每个字符是否合法
//             for (int j = 0; work[j] != '\0'; ++j) {
//                 if (work[j] != 'A' && work[j] != 'S' && work[j] != 'C' && work[j] != 'U') {
//                    is_valid = 0;
//                     break;
//                 }
//             }

//             if (!is_valid) {
//                 printf("NO\n");
//                 continue;
//             }

//             // 查找是否包含 "SCU"
//             for (int j = 0; work[j] != '\0'; ++j) {
//                 if (work[j] == 'S' && work[j + 1] == 'C' && work[j + 2] == 'U') {
//                     contains_scu = 1;

//                     // 检查前缀和后缀是否由 'A' 构成
//                     for (int k = 0; k < j; ++k) {
//                         if (work[k] != 'A') {
//                             is_valid = 0;
//                             break;
//                         }
//                     }
//                     for (int k = j + 3; work[k] != '\0'; ++k) {
//                         if (work[k] != 'A') {
//                             is_valid = 0;
//                             break;
//                         }
//                     }

//                     break;
//                 }
//             }

//             // 输出结果
//             if (contains_scu && is_valid) {
//                 printf("YES\n");
//             } else {
//                 printf("NO\n");
//             }
//         }
//     }

//     return 0;
// }
