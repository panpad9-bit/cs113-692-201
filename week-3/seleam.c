#include <stdio.h>
#include <stdlib.h>

void ganx(int length){
    int i = 0;
    while (i < length){
    printf("*");
    i += 1;
    }
    
}  

void spacex(int space){
    int i = 0;
    while (i < space){
    printf(" ");
    i += 1;
    }
    
}


int main(){


int x, y, c;
char xS[20], yS[20];
fgets(xS, sizeof xS, stdin);
fgets(yS, sizeof yS, stdin);


x = atoi(xS);
y = atoi(yS);
c = 1;


ganx(x);
printf("\n");
while (c < y - 1){
    spacex(c);
    ganx(1);
    spacex(x-2);
    ganx(1);
    printf("\n");
    c += 1;
}
spacex(y - 1);
ganx(x);

}



