#include <bits/stdc++.h>

std::vector<long long> a;
int k;

bool check(long long mid) {
    int count = 1;
    long long min = a[1];
    long long max = a[1];
    long long mmax = 2 * mid;
    for (std::size_t i = 2; i < a.size(); ++i) {
        long long nextmin = std::min(min, a[i]);
        long long nextmax = std::max(max, a[i]);
        if (nextmax - nextmin > mmax) {
            count++;
            min = a[i];
            max = a[i];
        } else {
            min = nextmin;
            max = nextmax;
        }
    }
    return count <= k;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n >> k;
    a.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i];
    }
    long long left = 0;
    long long right = 5 * 1e8;
    long long ans = right;
    while (left <= right) {
        long long mid = (left + right) / 2;
        if (check(mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    std::cout << ans << std::endl;
}