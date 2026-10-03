#include <stdio.h>
int main(){
	unsigned int n;
	scanf("%u", &n);
	printf("%u %u %u", n/365, n%365/7, n%365%7);
}
