#include <stdio.h>
#include <limits.h>
int main(){
    long long a,b,c,d,e;
    scanf("%lld %lld %lld %lld %lld", &a,&b,&c,&d,&e);
    long long min1,min2;
    min1=a;
    if(a>b) min1=b;
    if(min1>c) min1=c;
    if(min1>d) min1=d;
    if(min1>e) min1=e;
    min2=LLONG_MAX;
    if(a<min2&&a!=min1) min2=a;
    if(b<min2&&b!=min1) min2=b;
    if(c<min2&&c!=min1) min2=c;
    if(d<min2&&d!=min1) min2=d;
    if(e<min2&&e!=min1) min2=e;
    printf("%lld", min2);
    return 0;
    }
