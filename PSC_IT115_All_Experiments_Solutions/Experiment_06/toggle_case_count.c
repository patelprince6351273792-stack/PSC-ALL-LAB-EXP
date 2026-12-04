// Roll No: IT115
#include <stdio.h>
int main(void) {
    char s[200];
    int i=0;
    fgets(s,sizeof s,stdin);
    while(s[i]&&s[i]!='\\n') {
        if(s[i]>='a'&&s[i]<='z')s[i]-=32;
        else if(s[i]>='A'&&s[i]<='Z')s[i]+=32;
        i++;
    }
    printf("%s\nCharacters=%d\n",s,i);
    return 0;
}
