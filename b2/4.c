#include <stdio.h>
int main(){
	int a,b;
	int k;
	scanf("%i %i %i", &a,&b,&k);
	int c=k/2;
	if(k%2==0){
		printf("%i", (a*c)-(b*c));
	}
	else{
		printf("%i", (a*(c+1))-(b*c));
	}
}


