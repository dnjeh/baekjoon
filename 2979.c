#include <stdio.h>
int main() {
    int a, b, c, t[2][3], ans=0;
    scanf("%d %d %d", &a, &b, &c);
    for(int i=0;i<3;i++) for(int j=0;j<2;j++) {
        scanf("%d", &t[j][i]);
    }
    for(int i=0;i<=100;i++) {
        int _f=0;
        for(int j=0;j<3;j++) {
            if(t[0][j]<=i&&t[1][j]>i) _f++;
        }
        if(_f==1) ans+=a;
        else if(_f==2) ans+=b*2;
        else if(_f==3) ans+=c*3;
    }
    printf("%d", ans);
}