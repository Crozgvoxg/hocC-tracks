#include <stdio.h>
int main(){
    unsigned long long n;
    scanf("%llu", &n);
    unsigned long long sc = n / 2, sl = -(n+1) / 2;
    if(n%2==0){
       printf("%llu", sc);
    }
    else{
        printf("%llu", sl);
    }
    return 0;
}    
