// Roll No: IT115
#include <stdio.h>
struct Product {
    int id;
    char name[40];
    float price;
}
;
int main(void) {
    struct Product p[50];
    int n, i, id;
    scanf("%d",&n);
    if(n<1||n>50)return 0;
    for(i=0;i<n;i++)scanf("%d%39s%f",&p[i].id,p[i].name,&p[i].price);
    scanf("%d",&id);
    for(i=0;i<n;i++)if(p[i].id==id) {
        printf("%s %.2f\\n",p[i].name,p[i].price);
        return 0;
    }
    puts("Product not found");
    return 0;
}
