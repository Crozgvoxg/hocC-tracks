#include <stdio.h>
#include <math.h>
int main(){
    int a,b,c;
    scanf("%d %d %d", &a,&b,&c);
    int temp=sqrt(a*b*c);
    printf("%d", temp/a*4+temp/b*4+temp/c*4);
    return 0;
}
