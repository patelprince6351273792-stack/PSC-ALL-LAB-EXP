// Roll No: IT115
#include <stdio.h>
void sort(int a[],int n) {
    int i, j, t;
    for(i=0;i<n-1;i++)for(j=0;j<n-1-i;j++)if(a[j]>a[j+1]) {
        t=a[j];
        a[j]=a[j+1];
        a[j+1]=t;
    }
}
int main(void) {
    int a[100], n, i;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++)scanf("%d",&a[i]);
    sort(a,n);
    for(i=0;i<n;i++)printf("%d ",a[i]);
    return 0;
}
