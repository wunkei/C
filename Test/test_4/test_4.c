#include <stdio.h>
#include <string.h>

// 解析转义字符的函数
char parse_escape_sequence(char next) {
    switch (next) {
        case 'n': return '\n';  // 换行符
        case 'r': return '\r';  // 回车符
        case 't': return '\t';  // 水平制表符
        case '\\': return '\\'; // 反斜杠
        case '0': return '\0';  // 空字符
        default: return next;   // 其他字符按普通字符处理
    }
}

int main() {
    char input[101];  // 存储输入字符串
    fgets(input, sizeof(input), stdin); // 读取输入，包括可能的换行符

    int len = strlen(input); // 获取输入字符串长度

    // 如果最后一个字符是 '\n'，将其替换为 '\0'
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
        len--;
    }

    // 遍历字符串，处理转义字符并输出十六进制值
    for (int i = 0; i < len; ++i) {
        if (input[i] == '\\' && i + 1 < len) {
            // 遇到反斜杠，解析转义字符
            char parsed = parse_escape_sequence(input[i + 1]);
            printf("%02X", (unsigned char)parsed);
            i++; // 跳过转义字符的下一个字符
        } else {
            // 普通字符直接输出
            printf("%02X", (unsigned char)input[i]);
        }
        if (i < len - 1) {
            printf(" "); // 添加空格分隔符
        }
    }

    printf("\n"); // 输出换行
    return 0;
}
