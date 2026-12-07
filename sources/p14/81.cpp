// @Title: P1481 魔族密码
// @Link: https://www.luogu.com.cn/problem/P1481
// @Author: FireGuo
// @Time: 2026-11-25 02:20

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
    int n;
    std::cin >> n;
    std::vector<Trie> tries(1);
    int ans = 0;

    for (int i = 1; i <= n; ++i) {
        std::string s;
        std::cin >> s;
        int p = 0;
        int sum = 0;
        for (char &c : s) {
            int id = getid(c);
            if (tries[p].next[id] == 0) {
                tries[p].next[id] = tries.size();
                tries.emplace_back();
            }
            p = tries[p].next[id];
            sum += tries[p].cnt;
        }
        tries[p].cnt++;
        ans = std::max(ans, sum + tries[p].cnt);
    }

    std::cout << ans << std::endl;
    return 0;
}