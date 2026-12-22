#include <stdio.h>
int main() {
    int a[2][6]={{0, }, };
    int n, k, t, tt, ans=0;
    scanf("%d %d", &n, &k);
    for(int i=0;i<n;i++) {
        scanf("%d %d", &t, &tt);
        a[t][tt-1]++;
    }
    for(int i=0;i<2;i++) {
        for(int j=0;j<6;j++) {
            ans+=a[i][j]/k+!!(a[i][j]%k);
        }
    }
    printf("%d", ans);
}