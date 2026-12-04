// Roll No: IT115
#include <stdio.h>
int sum(int n) {
    if(n<0)n=-n;
    if(n==0)return 0;
    return n%10+sum(n/10);
}
int main(void) {
    int n;
    scanf("%d",&n);
    printf("%d\n",sum(n));
    return 0;
}
