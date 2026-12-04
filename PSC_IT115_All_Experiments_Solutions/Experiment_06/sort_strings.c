// Roll No: IT115
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[20][50], t[50];
    int n, i, j;
    scanf("%d",&n);
    if(n<1||n>20)return 0;
    for(i=0;i<n;i++)scanf("%49s",s[i]);
    for(i=0;i<n-1;i++)for(j=0;j<n-1-i;j++)if(strcmp(s[j],s[j+1])>0) {
        strcpy(t,s[j]);
        strcpy(s[j],s[j+1]);
        strcpy(s[j+1],t);
    }
    for(i=0;i<n;i++)puts(s[i]);
    return 0;
}
