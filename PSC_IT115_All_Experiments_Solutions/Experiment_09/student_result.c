// Roll No: IT115
#include <stdio.h>
struct Student {
    int id, m1, m2, m3, total;
    char name[40];
}
;
int main(void) {
    struct Student s[10];
    int i, best=0;
    for(i=0;i<10;i++) {
        scanf("%d%39s%d%d%d",&s[i].id,s[i].name,&s[i].m1,&s[i].m2,&s[i].m3);
        s[i].total=s[i].m1+s[i].m2+s[i].m3;
        if(s[i].total>s[best].total)best=i;
    }
    puts("ID Name Total");
    for(i=0;i<10;i++)printf("%d %s %d\\n",s[i].id,s[i].name,s[i].total);
    printf("Highest: %d %s %d\\n",s[best].id,s[best].name,s[best].total);
    return 0;
}
