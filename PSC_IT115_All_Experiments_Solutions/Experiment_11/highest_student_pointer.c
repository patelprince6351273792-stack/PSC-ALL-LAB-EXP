// Roll No: IT115
#include <stdio.h>
struct Student {
    char name[40];
    int id;
    float percentage;
}
;
int main(void) {
    struct Student s[100], *p=s;
    int n, i, b=0;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++)scanf("%39s%d%f",(p+i)->name,&(p+i)->id,&(p+i)->percentage);
    for(i=1;i<n;i++)if((p+i)->percentage>p[b].percentage)b=i;
    printf("%s %d %.2f\\n",(p+b)->name,(p+b)->id,(p+b)->percentage);
    return 0;
}
