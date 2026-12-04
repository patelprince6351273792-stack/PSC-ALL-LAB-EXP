// Roll No: IT115
#include <stdio.h>
int main(void) {
    int a[20][20], n, i, j, ok=1;
    scanf("%d",&n);
    if(n<1||n>20)return 0;
    for(i=0;i<n;i++)for(j=0;j<n;j++)scanf("%d",(*(a+i)+j));
    for(i=0;i<n;i++)for(j=0;j<n;j++)if(*(*(a+i)+j)!=*(*(a+j)+i))ok=0;
    puts(ok?"Symmetric":"Not symmetric");
    return 0;
}
