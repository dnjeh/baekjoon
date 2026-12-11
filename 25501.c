#include <stdio.h>
#include <string.h>
int rec(const char *s, int l, int r, int *cnt) {
    (*cnt)++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return rec(s, l+1, r-1, cnt);
}
int main() {
    char t[1010];
    int T, cnt;
    scanf("%d", &T);
    for(int i=0;i<T;i++) {
        cnt=0;
        scanf("%s", t);
        printf("%d ", rec(t, 0, strlen(t)-1, &cnt));
        printf("%d\n", cnt);
    }
}