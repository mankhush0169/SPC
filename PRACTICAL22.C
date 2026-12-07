Character is alphabet or not


#include <stdio.h>
int main()
{
    char n;
    scanf("%c",&n);
    if((n>='a' && n<='z')||(n>='A' && n<='Z')){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
