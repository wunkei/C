#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    char data;
    struct Node *next;
} Node, *Stack;

void Push(Stack *S, char c) {
    Node *p = (Node *)malloc(sizeof(Node));
    p->data = c;
    p->next = *S;
    *S = p;
}

int Pop(Stack *S, char *c) {
    if (*S == NULL) return 0;
    Node *p = *S;
    *c = p->data;
    *S = p->next;
    free(p);
    return 1;
}

int match(char a, char b) {
    return (a == '(' && b == ')') || (a == '[' && b == ']') || (a == '{' && b == '}');
}

int BracketCheck(char *exp) {
    Stack S = NULL;
    char ch, top;
    for (int i = 0; (ch = exp[i]) != '\0'; i++) {
        if (ch == '(' || ch == '[' || ch == '{')
            Push(&S, ch);
        else if (ch == ')' || ch == ']' || ch == '}') {
            if (!Pop(&S, &top) || !match(top, ch))
                return 0;
        }
    }
    return S == NULL;
}

int main() {
    char exp[100];
    printf("请输入表达式：");
    scanf("%s", exp);
    if (BracketCheck(exp))
        printf("括号匹配正确\n");
    else
        printf("括号不匹配\n");
    return 0;
}
