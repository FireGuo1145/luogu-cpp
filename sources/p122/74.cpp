// @Title: P12274 [蓝桥杯 2024 国 Python B] 设计
// @Link: https://www.luogu.com.cn/problem/P12274
// @Author: FireGuo
// @Time: 2026-12-16 06:05

#include <bits/stdc++.h>

std::map<long long, long long> sets, sizes;
std::vector<std::pair<long long, long long>> history;
long long find(long long x) {
    if (sets.find(x) == sets.end()) {
        sets[x] = x;
        sizes[x] = 1;
    }
    while (sets[x] != x) {
        x = sets[x];
    }
    return x;
}

void merge(long long x, long long y) {
    long long rootX = find(x);
    long long rootY = find(y);
    if (rootX == rootY) {
        history.emplace_back(-1, -1);   // 没有合并但是进行了一次操作
        return;
    }
    if (sizes[rootX] > sizes[rootY]) {
        std::swap(rootX, rootY);    // 保证合并顺序
    }
    sets[rootX] = rootY;
    sizes[rootY] += sizes[rootX];
    history.emplace_back(rootX, rootY);
}

void undo() {
    if (history.empty()) return;
    auto [rootX, rootY] = history.back();   // 取最新加入的操作
    history.pop_back(); // 删掉它
    if (rootX == -1 && rootY == -1) return;
    sets[rootX] = rootX;
    sizes[rootY] -= sizes[rootX];
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n, m;
    std::cin >> n >> m;
    while (m--) {
        int operation, x, y;
        std::cin >> operation;
        if (operation == 1) {
            std::cin >> x >> y;
            merge(x, y);
        } else if (operation == 2) {
            undo();
        } else {
            std::cin >> x >> y;
            if (find(x) == find(y)) {
                std::cout << "Yes\n";
            } else {
                std::cout << "No\n";
            }
        }
    }
    return 0;
}
