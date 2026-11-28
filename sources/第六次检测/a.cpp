#include <bits/stdc++.h>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    long long n, t, x;
    std::cin >> n >> t >> x;
    std::vector<bool> a(n + 1);     // 0单刷，1拼机
    for(int i = 1; i <= n; i++) {
        char c;
        std::cin >> c;
        a[i] = c == '1' ? 1 : 0;
    }
    int Dnum = 0, Pnum = 0;
    for(int i = 1; i <= n; i++) {
        if(a[i]) Pnum++;
        else Dnum++;
    }
    long long T = Dnum * 3 + Pnum * 2;
    long long t1 = t % T;
    long long ans = a[x] ? t / T * 4 : t / T * 3;
    std::vector<bool> c(n + 1, false);
    for (int i = 1; i <= n; i++) {
        if (t1 <= 0) break;
        if(a[i]) { // 拼机
            if (c[i]) continue;
            c[i] = 1;
            int nextp = 0;
            for(int k = i + 1; k <= n; k++) {
                if(a[k] && !c[k]) {
                    c[k] = 1;
                    nextp = k;
                    break;
                }
            }
            if(i == x || nextp == x) {
                if(t1 >= 4) {
                    ans += 4;
                    t1 -= 4;
                } else {
                    ans += t1;
                    t1 = 0;
                }
            } else {
                t1 -= 4;
            }
        }
        else {
            if(i == x) {
                if(t1 >= 3) {
                    ans += 3;
                    t1 -= 3;
                } else {
                    ans += t1;
                    t1 = 0;
                }
            } else {
                t1 -= 3;
            }
        }
    }
    std::cout << ans << std::endl;
}