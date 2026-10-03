#include <stdio.h>
#include <math.h>
int main(){
	int a, b, c;
	scanf("%d %d %d", &a,&b,&c);
	int a2=pow(a,2),b2=pow(b,2),c2=pow(c,2);
	if((a+b>c)&&(a+c>b)&&(b+c>a)){
	if((a==b)&&(b==c)){
		printf("1");
	}
	else if((a==b)||(a==c)||(b==c)){
		printf("2");
	}
	else if((a2==b2+c2)||(b2==a2+c2)||(c2==b2+a2)){
		printf("3");
	}
	else{
		printf("4");
	}
	}
	else{
		printf("INVALID");
	}
	return 0;
}
