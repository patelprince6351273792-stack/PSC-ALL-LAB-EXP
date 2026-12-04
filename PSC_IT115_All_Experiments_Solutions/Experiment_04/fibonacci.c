// Roll No: IT115
#include <stdio.h>
int main(void) {
    int n, i;
    long long a=0, b=1, c;
    scanf("%d",&n);
    for(i=0;i<n;i++) {
        printf("%lld ",a);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}
