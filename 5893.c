#include <stdio.h>
#include <string.h>
int main() {
    char t[1020]={'\0', }, tt[1010]={'\0', };
    int n, f=0;
    scanf("%s", t+1);
    n=strlen(t+1);
    strcpy(tt, t+1);
    strcpy(t+n+1, "0000");
    for(int i=n+4;i>=0;i--) {
        int j=i-4-1;
        int _f=f;
        if(i>0)  _f+=t[i]-'0';
        if(j>=0) _f+=tt[j]-'0';
        //printf("i: %d / _f: %d\n", i, _f);
        if(_f&1) t[i]='1';
        else     t[i]='0';
        if(_f&2) f=1;
        else     f=0;
    }
    printf("%s", *t=='1'?t:t+1);
}