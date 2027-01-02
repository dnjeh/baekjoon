#include <stdio.h>

int main() {
    int n, ans=0, now=0, t;
    scanf("%d", &n);
    for(int i=0;i<n;i++) {
        scanf("%d", &t);
        if(now==t) {
            now=(t+1)%3;
            ans++;
        }
    }
    printf("%d", ans);
}