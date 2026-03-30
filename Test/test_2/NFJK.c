#include <stdio.h>

int main() {
    int n; char ch;
    scanf("%d", &n);
  
    for (int i = 0; i < n; ++i)
    {
        //   getchar();
        scanf("%c", &ch);
        if (ch >= 'a' && ch <= 'z') 
        {
            printf("%c\n", ch - ('a' - 'A'));
        }
        else {
            if (ch >= 'A' && ch <= 'Z')
            {
                printf("%c\n", ch + ('a' - 'A'));
            }
        }
        
        
         if(ch<'a'&&ch>'z'&&ch>'Z'&&ch<'A') printf("error\n"); 
        
        
        
    }

    return 0;
}
