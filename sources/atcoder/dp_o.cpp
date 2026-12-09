// @Title: O - Matching
// @Link: https://atcoder.jp/contests/dp/tasks/dp_o
// @Author: FireGuo
// @Time: 2026-12-09 06:30

#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<std::vector<bool>> a(n, std::vector<bool>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int x;
            std::cin >> x;
            a[i][j] = (x == 1);
        }
    }
    std::vector<int> dp(1 << n, 0);
    dp[0] = 1;
    for (int i = 0; i < (1 << n) - 1; ++i) {  // 遍历第一个集合的配对情况
        int j = __builtin_popcount(i);  // 第二个集合已经配对了多少点
        for (int k = 0; k < n; ++k) {
            if (a[j][k] && !(i & (1 << k))) {  // 首先可以配对，其次第二个集合这个k还没有被配对
                dp[i | (1 << k)] = (dp[i | (1 << k)] + dp[i]) % 1000000007;
            }
        }
    }
    std::cout << dp[(1 << n) - 1] << "\n";
    return 0;
}