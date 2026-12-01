// @Title: P8306 【模板】字典树 / Trie
// @Link: https://www.luogu.com.cn/problem/P8306
// @Author: FireGuo
// @Time: 2026-12-01 03:17

#include <bits/stdc++.h>

struct Trie {
    int cnt = 0;
    std::array<int, 62> next{};
};

int getid(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    return c - 'a' + 36;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int T;
    std::cin >> T;
    for (int t = 0; t < T; ++t) {
        int n, q;
        std::cin >> n >> q;
        std::vector<Trie> tries(1);
        for (int i = 1; i <= n; ++i) {
            std::string s;
            std::cin >> s;
            int p = 0;
            for (char &c : s) {
                int id = getid(c);
                if (tries[p].next[id] == 0) {
                    tries[p].next[id] = tries.size();
                    tries.emplace_back();
                }
                p = tries[p].next[id];
                tries[p].cnt++;
            }
        }
        for (int i = 1; i <= q; ++i) {
            std::string s;
            std::cin >> s;
            int p = 0;
            bool ok = true;
            for (char &c : s) {
                int id = getid(c);
                if (tries[p].next[id] == 0) {
                    ok = false;
                    break;
                }
                p = tries[p].next[id];
            }
            std::cout << (ok ? tries[p].cnt : 0) << std::endl;
        }
    }
    return 0;
}