// @Title: P2580 于是他错误的点名开始了
// @Link: https://www.luogu.com.cn/problem/P2580
// @Author: FireGuo
// @Time: 2026-12-01 04:03

#include <bits/stdc++.h>

struct Trie {
    int cnt = 0;
    std::array<int, 26> next{};
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, q;
    std::cin >> n;
    std::vector<Trie> tries(1);
    for (int i = 1; i <= n; ++i) {
        std::string s;
        std::cin >> s;
        int p = 0;
        for (char &c : s) {
            int id = c - 'a';
            if (tries[p].next[id] == 0) {
                tries[p].next[id] = static_cast<int>(tries.size());
                tries.emplace_back();
            }
            p = tries[p].next[id];
        }
        tries[p].cnt = 1;
    }
    std::cin >> q;
    for (int i = 1; i <= q; ++i) {
        std::string s;
        std::cin >> s;
        int p = 0;
        bool ok = true;
        for (char &c : s) {
            int id = c - 'a';
            if (tries[p].next[id] == 0) {
                ok = false;
                break;
            }
            p = tries[p].next[id];
        }
        if (!ok || tries[p].cnt == 0) {
            std::cout << "WRONG" << std::endl;
        } else if (tries[p].cnt == 1) {
            std::cout << "OK" << std::endl;
            tries[p].cnt = 2;
        } else {
            std::cout << "REPEAT" << std::endl;
        }
    }
    return 0;
}