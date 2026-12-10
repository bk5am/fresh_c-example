#include <stdio.h>
#include <string.h>

int primes[1005];
char seen[100005][100]; 

int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int c, d;
    // 兼容逗号和空格的输入
    while (scanf("%d%*c%d", &c, &d) != EOF) { 
        int p_count = 0;
        
        for (int i = c; i <= d; i++) {
            if (is_prime(i)) {
                primes[p_count++] = i;
            }
        }//先看素数的总个数并且统计素数 放在一个数组里
        
        if (p_count < 9) {
            printf("共0个素数幻方\n");
            continue;
        }
        
        int seen_count = 0; 
        
        for (int i = 0; i < p_count; i++) {
            int E = primes[i];
            for (int j = 0; j < p_count; j++) {
                int X = primes[j];
                if (X == E) continue;
                for (int k = 0; k < p_count; k++) {
                    int Y = primes[k];
                    if (Y == E || Y == X) continue;
                    
                    // 【核心修复】这就是正确的三阶幻方推导公式！
                    int A = 3 * E - X - Y;
                    int D = X + 2 * Y - 2 * E;
                    int F = 4 * E - X - 2 * Y;
                    int G = 2 * E - Y;
                    int H = 2 * E - X;
                    int I = X + Y - E;
                    
                    // 检查剩下6个数是否在区间内，且都是素数
                    if (A < c || A > d || !is_prime(A)) continue;
                    if (D < c || D > d || !is_prime(D)) continue;
                    if (F < c || F > d || !is_prime(F)) continue;
                    if (G < c || G > d || !is_prime(G)) continue;
                    if (H < c || H > d || !is_prime(H)) continue;
                    if (I < c || I > d || !is_prime(I)) continue;
                    
                    // 检查9个数是否互不相同
                    int arr[9] = {A, X, Y, D, E, F, G, H, I};
                    int distinct = 1;
                    for (int m = 0; m < 9; m++) {
                        for (int n = m + 1; n < 9; n++) {
                            if (arr[m] == arr[n]) {
                                distinct = 0; break;
                            }
                        }
                        if (!distinct) break;
                    }
                    if (!distinct) continue;
                    
                    // 生成指纹去重（防止转置重复计算）
                    int sorted_arr[9];
                    for (int m = 0; m < 9; m++) sorted_arr[m] = arr[m];
                    sort(sorted_arr, 9); 
                    
                    char fingerprint[100] = "";
                    for (int m = 0; m < 9; m++) {
                        char buf[10];
                        sprintf(buf, "%d,", sorted_arr[m]);
                        strcat(fingerprint, buf);
                    }
                    
                    int is_seen = 0;
                    for (int m = 0; m < seen_count; m++) {
                        if (strcmp(seen[m], fingerprint) == 0) {
                            is_seen = 1; break;
                        }
                    }
                    
                    if (!is_seen) {
                        strcpy(seen[seen_count++], fingerprint);
                    }
                }
            }
        }
        printf("共%d个素数幻方\n", seen_count);
    }
    return 0;
}