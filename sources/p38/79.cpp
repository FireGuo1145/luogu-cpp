// @Title: P3879 [TJOI2010] 阅读理解
// @Link: https://www.luogu.com.cn/problem/P3879
// @Author: FireGuo
// @Time: 2026-12-07 10:42

#include <bits/stdc++.h>

struct Trie {
    bool end = false;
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
    std::vector<std::vector<Trie>> tries_list(T);
    for (int t = 0; t < T; ++t) {
        int n;
        std::cin >> n;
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
            }
            tries[p].end = true;
        }
        tries_list[t] = std::move(tries);
    }
    int q;
    std::cin >> q;
    for (int i = 1; i <= q; ++i) {
        std::string s;
        std::cin >> s;
        for (int t = 0; t < T; ++t) {
            int p = 0;
            bool ok = true;
            for (int j = 0; j < s.size(); ++j) {
                char c = s[j];
                int id = getid(c);
                if (tries_list[t][p].next[id] == 0) {
                    ok = false;
                    break;
                }
                p = tries_list[t][p].next[id];
            }
            if (ok && tries_list[t][p].end) {
                std::cout << t + 1 << " ";
            }
        }
        std::cout << "\n";
    }
    return 0;
}