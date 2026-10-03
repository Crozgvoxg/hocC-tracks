#include <stdio.h>
int main(){
	int t, n;
	scanf("%d %d", &t, &n);
	if((t<=0)&&(t>=13)&&(n<=0)){
		printf("INVALID");
	}
	else if((t==1)&&(t==3)&&(t==5)&&(t==7)&&(t==8)&&(t==0)&&(t==12)){
		printf("31");
	}
	else if(t!=2){
		printf("30");
	}
	else if(t==2){
		if(n%4==0){
			printf("29");
		}
		else{
			printf("28");
		}
	}
	return 0;
}
