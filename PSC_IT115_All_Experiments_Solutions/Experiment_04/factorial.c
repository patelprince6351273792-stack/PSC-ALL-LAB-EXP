// Roll No: IT115
#include <stdio.h>
int main(void) {
    int n, i;
    unsigned long long f=1;
    scanf("%d",&n);
    if(n<0||n>20) {
        puts("Enter 0 to 20");
        return 0;
    }
    for(i=1;i<=n;i++)f*=i;
    printf("%llu\n",f);
    return 0;
}
