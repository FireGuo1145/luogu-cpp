// @Title: P1171 售货员的难题
// @Link: https://www.luogu.com.cn/problem/P1171
// @Author: FireGuo
// @Time: 2026-12-09 05:55

#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> a(n, std::vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> a[i][j];
        }
    }
    std::vector<std::vector<int>> dp(1 << n, std::vector<int>(n, 1e9));
    dp[1][0] = 0;
    for (int i = 0; i < (1 << n); ++i) {
        if (!(i & 1)) continue;
        for (int j = 0; j < n; ++j) {
            if (!(i & (1 << j))) continue;
            if (dp[i][j] == 1e9) continue;
            for (int k = 0; k < n; k++) {
                if (i & (1 << k)) continue;
                int next = i | (1 << k);
                dp[next][k] = std::min(dp[next][k], dp[i][j] + a[j][k]);
            }
            
        }
    }
    int ans = 1e9;
    for (int i = 0; i < n; ++i) {
        ans = std::min(ans, dp[(1 << n) - 1][i] + a[i][0]);
    }
    std::cout << ans << "\n";
    return 0;
}
