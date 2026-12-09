// @Title: 流程规划（其一）（estimate）
// @Link: https://sim.csp.thusaac.com/contest/43/problem/0
// @Author: FireGuo
// @Time: 2026-12-09 18:59

#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<double> miu(n + 1), thita(n + 1), x(k + 1), phi(k + 1);
    double mius = 0;
    double thitas = 0;
    for (int i = 0; i < n; ++i) {
        std::cin >> miu[i];
        mius += miu[i];
    }
    for (int i = 0; i < n; ++i) {
        std::cin >> thita[i];
        thitas += thita[i] * thita[i];
    }
    thitas = std::sqrt(thitas);
    for (int i = 0; i < k; ++i) {
        std::cin >> x[i];
    }
    for (int i = 0; i < k; ++i) {
        std::cin >> phi[i];
    }
    double z = ((double)m - mius) / thitas;
    double ans;
    for (int i = 0; i < k; ++i) {
        if (x[i + 1] < z) continue;
        if ((x[i + 1] - z) >= (z - x[i])) {
            ans = phi[i];
            break;
        } else {
            ans = phi[i + 1];
            break;
        }
    }
    std::cout << std::fixed << std::setprecision(3) << ans << std::endl;
    return 0;
}
