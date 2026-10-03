#include <stdio.h>

int main(){
    unsigned int a, b;
    scanf("%u %u", &a, &b);
    if(a%b!=0){
    unsigned int c = ((a+b)/b)*b;
    printf("%u", c);
    }
    else{
	    printf("%d", a);
    }    
}
