#include <stdio.h>
char a[1000100];
int main() {
    int cnt=0, now=0;
    scanf("%s", a);
    if(!a[1]) {
        cnt=0;
        now=a[0]-'0';
    }
    else {
        for(int i=0;a[i];i++) {
            now+=a[i]-'0';
        }
        for(cnt=1;now/10;cnt++) {
            int _t=0;
            for(int i=now;i;i/=10) {
                _t+=i%10;
            }
            now=_t;
        }
    }
    printf("%d\n%s", cnt, now%3?"NO":"YES");
}