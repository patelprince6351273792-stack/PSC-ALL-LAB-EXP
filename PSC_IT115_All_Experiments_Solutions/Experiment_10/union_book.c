// Roll No: IT115
#include <stdio.h>
union Book {
    long long isbn;
    char title[60];
    float price;
}
;
int main(void) {
    union Book b;
    int c;
    printf("1 ISBN 2 Title 3 Price: ");
    scanf("%d",&c);
    if(c==1) {
        scanf("%lld",&b.isbn);
        printf("ISBN=%lld\\n",b.isbn);
    }
    else if(c==2) {
        scanf("%59s",b.title);
        printf("Title=%s\\n",b.title);
    }
    else if(c==3) {
        scanf("%f",&b.price);
        printf("Price=%.2f\\n",b.price);
    }
    return 0;
}
