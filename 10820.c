#include <stdio.h>
int main() {
    int a, b, c, d;
    char t[110];
    for(;fgets(t, 105, stdin)!=NULL;) {
        a=b=c=d=0;
        for(int i=0;t[i]!='\n';i++) {
            if(t[i]==' ') d++;
            else if(t[i]>='a') a++;
            else if(t[i]>='A') b++;
            else c++;
        }
        printf("%d %d %d %d\n", a, b, c, d);
    }
}