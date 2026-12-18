#include <stdio.h>

int main() {
    int n, a[26], f;
    char t[1010], tt[1010];
    scanf("%d", &n);
    for(int i=0;i<n;i++) {
        for(int i=0;i<26;i++) {
            a[i]=0;
        }
        f=0;
        scanf("%s %s", t, tt);
        for(int i=0;t[i];i++) {
            a[t[i]-'a']++;
        }
        for(int i=0;tt[i];i++) {
            a[tt[i]-'a']--;
        }
        for(int i=0;i<26;i++) {
            if(a[i]) f=1;
        }
        if(!f) printf("Possible\n");
        else   printf("Impossible\n");
    }
    return 0;
}