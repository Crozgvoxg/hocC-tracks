#include <stdio.h>
int main(){
    float a,b,c,d;
    scanf("%f %f %f %f", &a,&b,&c,&d);
    float dt=(a+b+c+d)/4;
    if(dt>=8){
    printf("GIOI");}
    else if((dt<8)&&(dt>=6.5)){
    printf("KHA");}
    else if((dt<6.5)&&(dt>=5)){
    printf("TRUNG BINH");}
    else{printf("YEU");}
    return 0;
    }
