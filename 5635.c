#include <stdio.h>
#include <string.h>
int main() {
    char max[20], min[20];
    int n, t, tt, ttt, maxi, mini;
    char ct[20];
    scanf("%d", &n);
    for(int i=0;i<n;i++) {
        scanf("%s %d %d %d", ct, &t, &tt, &ttt);
        if(!i||maxi<t+tt*100+ttt*10000) {
            strcpy(max, ct);
            maxi=t+tt*100+ttt*10000;
        }
        if(!i||mini>t+tt*100+ttt*10000) {
            strcpy(min, ct);
            mini=t+tt*100+ttt*10000;
        }
    }
    printf("%s\n%s", max, min);
}