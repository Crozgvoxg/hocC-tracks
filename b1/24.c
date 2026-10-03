#include <stdio.h>
int main(){
	char a;
	scanf("%c", &a);
	if((a>=65)&&(a<=89)){
		printf("%c", a+33);
	}
	else if((a>=97)&&(a<=121)){
	printf("%c", a+1);
	}
	else if((a==90)||(a==122)){
		printf("a");
	}
	else{
		printf("INVALID");
	}
	return 0;
	}
