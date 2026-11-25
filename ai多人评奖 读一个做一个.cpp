#include <stdio.h>

int main() {
    int n, m;
    
    while (scanf("%d,%d", &n, &m) != EOF) {
        double res[45] = {0}; // 记录每个选手的最终得分
        int rank[45] = {0};   // 记录每个选手的排名
        
        // 1. 读取数据并计算每个选手的平均分
        for (int i = 0; i < n; i++) {
            double sum = 0;
            double max_val = -1.0; // 假设最大值为 -1
            double min_val = 11.0; // 假设最小值为 11
            
            for (int j = 0; j < m; j++) {
                double score;
                scanf("%lf", &score);
                
                sum += score; // 累加总分
                if (score > max_val) max_val = score; // 更新最高分
                if (score < min_val) min_val = score; // 更新最低分
            }
            
            // 计算最终得分（去掉一个最高分和一个最低分）
            res[i] = (sum - max_val - min_val) / (m - 2.0);
            rank[i] = 1; // 初始时，每个人的排名都是第1名
        }
        
        // 2. 两两比较，计算排名
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j) {
                    // 如果 j 的分数比 i 高，那么 i 的排名就要后退一名
                    if (res[j] > res[i]) {
                        rank[i]++;
                    }
                }
            }
        }
        
        // 3. 根据排名输出（按名次 1 到 n 的顺序找对应的人）
        for (int r = 1; r <= n; r++) {
            for (int i = 0; i < n; i++) {
                if (rank[i] == r) {
                    // 注意：这里的输出格式是照搬你代码里的，如果 OJ 报错，请仔细核对题目样例！
                    printf("第%d名:%d号选手,得分%.2lf\n", r, i + 1, res[i]);
                }
            }
        }
    }
    
    return 0;
}
