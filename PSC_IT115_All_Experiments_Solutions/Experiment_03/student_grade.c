// Roll No: IT115
#include <stdio.h>
int main(void) {
    int m;
    scanf("%d",&m);
    if(m<0||m>100) puts("Invalid marks");
    else if(m>80) puts("Grade A");
    else if(m>=61) puts("Grade B");
    else if(m>=51) puts("Grade C");
    else if(m>=41) puts("Grade D");
    else if(m>=35) puts("Grade E");
    else puts("Grade F");
    return 0;
}
