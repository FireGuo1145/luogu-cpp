// @Title: P2922 [USACO08DEC] Secret Message G
// @Link: https://www.luogu.com.cn/problem/P2922
// @Author: FireGuo
// @Time: 2026-12-07 11:43

#include <bits/stdc++.h>

struct Trie {
    bool end = false;
    std::array<int, 2> next{};
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int m, n;
    std::cin >> m >> n;
    std::vector<std::vector<Trie>> tries_list(m);
    std::vector<std::string> a(m), b(n);
    for (int i = 0; i < m; ++i) {
        int k;
        std::cin >> k;
        std::vector<Trie> tries(1);
        int p = 0;
        std::string s;
        for (int j = 1; j <= k; ++j) {
            int q;
            std::cin >> q;
            char c = q + '0';
            s += c;
            int id = c - '0';
            if (tries[p].next[id] == 0) {
                tries[p].next[id] = tries.size();
                tries.emplace_back();
            }
            p = tries[p].next[id];
        }
        tries[p].end = true;
        a[i] = std::move(s);
        tries_list[i] = std::move(tries);
    }
    for (int i = 0; i < n; ++i) {
        int k;
        std::cin >> k;
        std::string s;
        for (int j = 1; j <= k; ++j) {
            int q;
            std::cin >> q;
            s += char(q + '0');
        }
        b[i] = std::move(s);
    }
    for (int i = 0; i < n; ++i) {
        int ans = 0;
        for (int j = 0; j < m; ++j) {
            int len = std::min(a[j].size(), b[i].size());
            bool ok = true;
            int p = 0;
            for (int k = 0; k < len; ++k) {
                int id = b[i][k] - '0';
                if (tries_list[j][p].next[id] == 0) {
                    ok = false;
                    break;
                }
                p = tries_list[j][p].next[id];
            }
            if (ok) {
                ans++;
            }
        }
        std::cout << ans << "\n";
    }
    return 0;
}