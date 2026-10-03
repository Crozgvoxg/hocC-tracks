#include <stdio.h>
#include <math.h>
int main(){
	int a,b,c;
	scanf("%d %d %d", &a,&b,&c);
	float delta=(b*b)-(4*a*c);
	float x1=((-b)+sqrt(delta))/(2*a);
        float x2=((-b)-sqrt(delta))/(2*a);
	if(delta>=0){
		if(delta>0){
		printf("%0.2f %0.2f", x1,x2);
	}
	        else{
		       printf("0.2%f", (float)(-b)/2*a);
	}
	}
		else{
		printf("NO");
		}
}
