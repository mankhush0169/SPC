Character is Upper case or Lower case


#include <stdio.h>
int main()
{
    char n;
    scanf("%c",&n);
    if(n>='A' && n<='Z'){
        printf("UPPER");
    }
    else if(n>='a' && n<='z'){
        printf("lower");
    }
    return 0;
}
