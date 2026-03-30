// #include<stdio.h>
// int n;
// int main() {
//     scanf("%d", &n);
//     for (int i = 1; i <= n; ++i) {
//         int t;
//         scanf("%d", &t);
//         if (t > 0) {
//             if (t % 400 == 0 || (t % 4 == 0 && t % 100 != 0)) printf("yes\n");
//             else printf("no\n");
//         }
//         else {
//             printf("no\n");
//         }
//     }
//     return 0;
// }
// #include<stdio.h>
// int main()
// {
//     int x;
//     scanf("%d", &x);
//     for (int t = 0; t < x; ++t)
//     {
//         int a, b, c;
//         scanf("%d,%d,%d",&a,&b,&c);
//         int max = (a > b ? a : b) > c ? (a > b ? a : b) : c;
//         int min = (a < b ? a : b) < c ? (a < b ? a : b) : c;
//         int bt=0;
//         if ((a < b && c < a) || (a < c && b < a))bt = a;
//         if ((a < b && b < c) || (c < b && b < a))bt = b;
//         if ((a < c && c < b) || (b < c && c < a))bt = c;
//         if (max >= min + bt || bt <= max - min)printf("illegal\n");
//         else {
//             if ((max * max) == (min * min) + (bt * bt))printf("right\n");
//             if ((max * max) < (min * min) + (bt * bt))printf("acute\n");
//             if ((max * max) > (min * min) + (bt * bt))printf("obtuse\n");
//         }
//     };
// }
// #include<stdio.h>
// int main()
// {
//     int x;
//     scanf("%d", &x);
//     for (int t= 0; t < x; ++t)
//     {
//         int a, b, c;
//         scanf("%d,%d,%d",&a,&b,&c);
//         int max = (a > b ? a : b) > c ? (a > b ? a : b) : c;
//         int min = (a < b ? a : b) < c ? (a < b ? a : b) : c;
//         int bt=0;
//         if ((a < b && c < a) || (a < c && b < a))bt = a;
//         if ((a < b && b < c) || (c < b && b < a))bt = b;
//         if ((a < c && c < b) || (b < c && c < a))bt = c;
//         if (max >= min + bt || bt <= max - min)printf("illegal\n");
//         else {
//             if ((max * max) == (min * min) + (bt * bt))printf("right\n");
//             if ((max * max) < (min * min) + (bt * bt))printf("acute\n");
//             if ((max * max) > (min * min) + (bt * bt))printf("obtuse\n");
//         }
//     }
// }
// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//     for (int i=0;n>i;++i)
//     {int s;int e=2;scanf("%d",&s);
//     if(s<=1)printf("no\n");
//     else if(s>1){
//         for(;s>e;e++){
//             if(s%e==0){printf("no\n");break;
//         }
//         }
//         if(s==e)printf("yes\n");
//     }
//     }
// }
// #include<stdio.h>
// int main()
// {
//     int n,i,a,b,c,t;
//     scanf("%d",&t);
//     for(i=0;i<t;++i){
//     scanf("%d",&n);
//     if(100<=n&&n<1000){
//         a=n/100;
//         b=(n%100)/10;
//         c=n-100*a-10*b;
//         printf("%d,%d,%d\n",c,b,a);}
//     else(n<100||n>999);printf("illegal\n");
//     }
// }
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     int x;
//     scanf("%d", &x);
//     for (int t = 0; t < x; ++t)
//     {
//         int a, b, c;
//         scanf("%d,%d,%d", &a, &b, &c);
//         int max = (a > b ? a : b) > c ? (a > b ? a : b) : c;
//         int min = (a < b ? a : b) < c ? (a < b ? a : b) : c;
//         int mid = a + b + c - max - min;
//         if (max >= min + mid || mid <= max - min)printf("illegal\n");
//         else {
//             if (pow(max,2) == pow(min,2) + pow(mid,2))printf("right\n");
//             if (pow(max,2) < pow(min,2) + pow(mid,2))printf("acute\n");
//             if (pow(max,2) > pow(min,2) + pow(mid,2))printf("obtuse\n");
//         }
//     }
// } 
#include <stdio.h>
#include <ctype.h>

int main() {
    int n;
    scanf("%d", &n);  // 读取组数

    for (int i = 0; i < n; i++) {
        char ch;
        scanf(" %c", &ch);  // 读取一个字符，忽略前面的空白符

        if (isdigit(ch)) {
            printf("number\n");
        } else if (isalpha(ch)) {
            printf("letter\n");
        } else {
            printf("else\n");
        }

        // 清空输入缓冲区，忽略每行的剩余部分
        while (getchar() != '\n');  // 读取并丢弃行末的所有多余字符
    }

    return 0;
}
