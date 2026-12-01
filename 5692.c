#include <stdio.h>
int main() {
    int a[5]={1, 2, 6, 24, 120}, b[5]={10000, 1000, 100, 10, 1};
    int n, ans=0;
    for(scanf("%d", &n);n;scanf("%d", &n)) {
        ans=0;
        for(int i=0;i<5;i++) {
            ans+=(n%10)*a[i];
            n/=10;
        }
        printf("%d\n", ans);
    }
}