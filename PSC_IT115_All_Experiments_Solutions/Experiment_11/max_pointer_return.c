// Roll No: IT115
#include <stdio.h>
int *maximum(int a[],int n) {
    int i, *p=a;
    for(i=1;i<n;i++)if(a[i]>*p)p=&a[i];
    return p;
}
int main(void) {
    int a[100], n, i;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++)scanf("%d",&a[i]);
    printf("Maximum=%d\\n",*maximum(a,n));
    return 0;
}
