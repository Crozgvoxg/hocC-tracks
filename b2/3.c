#include <stdio.h>
int main (){
	int n,m,a;
	scanf("%d %d %d", &n,&m,&a);
	int S=n*m;
	int Sv=a*a;
	if(S%Sv!=0){
		printf("%d", S/Sv+1);
	}
	else{
		printf("%d", S/Sv);
	}
	return 0;
}
