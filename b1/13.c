#include <stdio.h>

int main(){
    unsigned int a, b;
    scanf("%u %u", &a, &b);
    unsigned int c = a/b*b;
    printf("%u", c);
}
