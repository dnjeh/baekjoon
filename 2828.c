#include <stdio.h>
int main() {
    int n, m, _n, ans=0, now=0, t;
    scanf("%d %d %d", &n, &m, &_n);
    m--;
    for(int i=0;i<_n;i++) {
        scanf("%d", &t);
        t--;
        if(now>t) {
            ans+=now-t;
            now=t;
        }
        else if(t>now+m) {
            ans+=t-(now+m);
            now=t-m;
        }
    }
    printf("%d", ans);
}