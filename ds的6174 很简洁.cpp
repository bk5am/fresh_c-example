#include <stdio.h>
#include <string.h>

int main() {
    int n;
    if (scanf("%d", &n) != EOF) {
        int seen[10000] = {0}; // 标记是否出现过
        while (!seen[n]) {
            seen[n] = 1;
            printf("%d->", n);
            
            // 提取各位数字
            int d[4];
            int temp = n;
            for (int i = 0; i < 4; i++) {
                d[i] = temp % 10;
                temp /= 10;
            }
            // 冒泡排序降序 (得到 a)
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3 - i; j++) {
                    if (d[j] < d[j + 1]) {
                        int t = d[j]; d[j] = d[j + 1]; d[j + 1] = t;
                    }
                }
            }
            int a = d[0] * 1000 + d[1] * 100 + d[2] * 10 + d[3];
            int b = d[3] * 1000 + d[2] * 100 + d[1] * 10 + d[0]; // 升序就是降序的倒序
            
            n = a - b; // 得到新数
        }
        // 跳出循环时，说明遇到了之前出现过的数，直接输出这个数
        printf("%d\n", n); 
    }
    return 0;
}
