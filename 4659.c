#include <stdio.h>
#include <string.h>

int mof(char t) {
    if(t=='a'||t=='e'||t=='i'||t=='o'||t=='u') return 1;
    else return 0;
}
int fun(char t, char tt, char ttt) {
    int f=0;
    f=mof(t)<<2|mof(tt)<<1|mof(ttt);
    if(f==7||!f) return 1;
    else return 0;
}
int main() {
    int f;
    char t[22];
    for(scanf("%s", t);strcmp(t, "end");scanf("%s", t)) {
        f=0;
        for(int i=0;t[i];i++) {
            if(mof(t[i])) f|=1;
            if(i>=2&&fun(t[i-2],t[i-1],t[i])) f|=2;
            if(i>=1&&t[i]!='e'&&t[i]!='o'&&t[i-1]==t[i]) f|=4;
        }
        printf("<%s> is%sacceptable.\n", t, f==1?" ":" not ");
    }
}