#include <stdio.h>
#include <math.h>
int main() {
    double ans;
    int a, b, c, f, i;
    for(scanf("%d %d %d", &a, &b, &c), i=0;a||b||c;scanf("%d %d %d", &a, &b, &c), i++) {
        if(i) printf("\n");
        if(c==-1) {
            c=a*a+b*b;
            ans=sqrt(c);
            f=3;
        }
        else if(a>=c||b>=c) f=0;
        else if(a==-1) {
            a=c*c-b*b;
            ans=sqrt(a);
            f=1;
        }
        else {
            b=c*c-a*a;
            ans=sqrt(b);
            f=2;
        }
        printf("Triangle #%d\n", i+1);
        if(!f) printf("Impossible.\n");
        else printf("%c = %.03lf\n", f+'a'-1, ans);
    }
}