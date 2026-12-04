// Roll No: IT115
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200];
    int i, n;
    scanf("%199s",s);
    n=strlen(s);
    for(i=n-1;i>=0;i--)putchar(s[i]);
    puts("");
    return 0;
}
