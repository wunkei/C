// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for(int i=0;i<n;++i)
//     {
//         int h;
//         scanf("%c",&h);
//         printf("%d\n",h);


//     }
// }
// #include <stdio.h>

// int main() {
//     int n;char ch;
//     scanf("%d\n",&n);
//     for(int i=0;i<n;++i)
//     {
//     scanf("%c", &ch);

//     if (ch >= 'a' && ch <= 'z') {
//         printf("%c\n", ch - ('a' - 'A'));
//     } else if (ch >= 'A' && ch <= 'Z') {
//         printf("%c\n", ch + ('a' - 'A'));
//     } else {
//         printf("error\n");
//     }}

//     return 0;
// }
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
    

//     getchar();

//     for (int i = 0; i < n; i++) {
//         char ch;
//         scanf("%c", &ch);


//         getchar();

//         if (ch >= 'a' && ch <= 'z') {
            
//             printf("%c\n", ch - ('a' - 'A'));
//         } else if (ch >= 'A' && ch <= 'Z') {
           
//             printf("%c\n", ch + ('a' - 'A'));
//         } else {
//             printf("error\n");
//         }
//     }

//     return 0;
// 
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if (n < 1 || n > 9) {
        return 1;
    }
    for(int x=1;x<=n;++x)
    {for(int i=1;i<=x;++i)
    {
        printf("%d*%d=%-3d",x,i,x*i);
    }
    printf("\n");
    }
}
