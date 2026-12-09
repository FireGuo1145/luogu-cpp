// @Title: 流程规划（其二）（selection）
// @Link: https://sim.csp.thusaac.com/contest/43/problem/1
// @Author: FireGuo
// @Time: 2026-12-09 19:25

#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, m;
    double q;
    std::cin >> n >> m >> q;
    std::vector<int> mius(n);
    std::vector<int> sigmas(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> mius[i];
    }
    for (int i = 0; i < n; ++i) {
        double a;
        std::cin >> a;
        sigmas[i] = a * 10;
        sigmas[i] *= sigmas[i]; 
    }
    double maxsigma1 = m / q;
    int maxsigma = maxsigma1 * maxsigma1 * 100;
    std::vector<int> dp(maxsigma + 1, 0);
    for (int i = 0; i < n; ++i) {
        for (int j = maxsigma; j >= sigmas[i]; j--) {
            dp[j] = std::max(dp[j], dp[j - sigmas[i]] + mius[i]);
        }
    }
    std::cout << dp[maxsigma] << '\n';
    return 0;
}
