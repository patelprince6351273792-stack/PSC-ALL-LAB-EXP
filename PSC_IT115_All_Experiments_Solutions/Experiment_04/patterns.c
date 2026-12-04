// Roll No: IT115
#include <stdio.h>
int main(void) {
    int i, j;
    for(i=1;i<=5;i++) {
        for(j=1;j<=i;j++)printf("*");
        puts("");
    }
    puts("");
    for(i=1;i<=5;i++) {
        for(j=1;j<=i;j++)printf("%d",j);
        puts("");
    }
    puts("");
    for(i=1;i<=5;i++) {
        for(j=1;j<=5-i;j++)printf(" ");
        for(j=1;j<=i;j++)printf("*");
        puts("");
    }
    puts("");
    for(i=1;i<=5;i++) {
        for(j=1;j<=5-i;j++)printf(" ");
        for(j=1;j<=i;j++)printf("%d",i);
        puts("");
    }
    return 0;
}
