#include <stdio.h>
#include <math.h>
int main(){
	float a,b;
	scanf("%f %f", &a,&b);
	if(b>a){
		float c=a;
		a=b;
		b=c;
	}
	printf("%.0f", floor(a)-ceil(b)+1);
	return 0;
}	
