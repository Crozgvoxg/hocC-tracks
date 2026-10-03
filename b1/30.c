#include <stdio.h>
int main(){
	unsigned long long a,b,c;
	scanf("%llu %llu %llu", &a,&b,&c);
	if((a/b==c)|(b/c==a)||(c/a==b)){
		printf("/");
	}
	else{
		printf("NOSOL");
	}
	return 0;
}
