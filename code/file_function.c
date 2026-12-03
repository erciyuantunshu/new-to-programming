#include <stdio.h>
#include <string.h>

int main() {
    FILE *fin = fopen("input.c", "r");
    FILE *fout = fopen("output.c", "w");
    if (!fin || !fout) {
        printf("文件打开失败\n");
        return 1;
    }

    char word[100];
    char prev_word[100] = "";
    char blacklist[10][21]; // 存储自定义函数名，最多10个，长度不超过20
    int blacklist_count = 0;

    // ================= 第一遍扫描：建立黑名单 =================
    // 题目提示3：在main单词出现之前，左括号'('之前的单词为自定义函数名
    while (fscanf(fin, "%s", word) != EOF) {
        if (strcmp(word, "main") == 0) {
            break; // 一旦遇到 main，说明原型部分结束，跳出循环
        }
        
        if (strcmp(word, "(") == 0) {
            // 此时 prev_word 就是我们要找的函数名。
            // 为了严谨，排除掉数据类型关键字，防止把变量声明当成函数（虽然题目保证了格式，但这样更稳）
            if (strcmp(prev_word, "int") != 0 && strcmp(prev_word, "void") != 0 && 
                strcmp(prev_word, "char") != 0 && strcmp(prev_word, "float") != 0 && 
                strcmp(prev_word, "double") != 0) {
                strcpy(blacklist[blacklist_count], prev_word);
                blacklist_count++;
            }
        }
        strcpy(prev_word, word); // 更新前一个单词
    }

    // ================= 重置文件指针 =================
    rewind(fin); // 把文件指针移回文件开头，准备读第二遍

    // ================= 第二遍扫描：过滤并输出 =================
    int is_main_reached = 0;
    while (fscanf(fin, "%s", word) != EOF) {
        
        // 标记是否已经到达了 main 函数
        if (strcmp(word, "main") == 0) {
            is_main_reached = 1;
        }

        int is_custom_func = 0;
        // 遍历黑名单，检查当前单词是不是自定义函数名
        for (int i = 0; i < blacklist_count; i++) {
            if (strcmp(word, blacklist[i]) == 0) {
                is_custom_func = 1;
                break;
            }
        }

        // 关键逻辑：
        // 1. 如果是自定义函数名，直接跳过，不输出。
        // 2. 如果不是自定义函数名，直接原样输出（因为题目要求去除空白符，所以 %s 打印时绝对不要加任何空格或换行）。
        if (!is_custom_func) {
            fprintf(fout, "%s", word);
        }
    }

    fclose(fin);
    fclose(fout);
    return 0;
}