// Roll No: IT115
#include <stdio.h>
union Birth {
    struct {
        int day, month, year;
    }
    dob;
    int age;
}
;
int main(void) {
    char name[10][40];
    union Birth u;
    int i, y;
    for(i=0;i<10;i++) {
        scanf("%39s%d",name[i],&y);
        u.age=y;
        if(y<=18) {
            int d, m, yr;
            scanf("%d%d%d",&d,&m,&yr);
            printf("%s DOB %02d-%02d-%04d\\n",name[i],d,m,yr);
        }
        else if(y>60)printf("%s old person\\n",name[i]);
        else printf("%s age %d years\\n",name[i],y);
    }
    return 0;
}
