// Roll No: IT115
#include <stdio.h>
int main(void) {
    int n, i, a[100], sum=0;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    printf("Sum=%d Average=%.2f\n",sum,(float)sum/n);
    return 0;
}
