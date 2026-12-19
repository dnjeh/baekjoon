#include <stdio.h>
int main() {
    int f=0;
    char t[1010];
    scanf("%[^\n]s", t);
    for(int i=0;t[i];i++) {
        if(!f&&t[i]=='U') f++;
        else if(f==1&&t[i]=='C') f++;
        else if(f==2&&t[i]=='P') f++;
        else if(f==3&&t[i]=='C') f++;
    }
    printf("I %s UCPC", f==4?"love":"hate");
}