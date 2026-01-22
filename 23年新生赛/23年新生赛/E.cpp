#include <stdio.h>
int cnt, n;
int F(int n) {
    cnt = (cnt + 1) % 998244353;
    if (n == 1 || n == 2) return 1;
    return F(n - 1) + F(n - 2);
}
int main() {
    scanf_s("%d", &n); // ¶ÁÈën
    cnt = 0;
    F(n);
    printf("%d", cnt); // Êä³öcnt
}