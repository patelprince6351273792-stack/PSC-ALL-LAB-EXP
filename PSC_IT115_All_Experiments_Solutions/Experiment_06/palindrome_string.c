// Roll No: IT115
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200];
    int i, n, ok=1;
    scanf("%199s",s);
    n=strlen(s);
    for(i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;
    puts(ok?"Palindrome":"Not palindrome");
    return 0;
}
