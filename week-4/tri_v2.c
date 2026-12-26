#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

void star(int c){
    for (int i = 0; i < c; i++){
        printf("*");
    }    
}


int main() {

char cs[20];
int c;
fgets(cs, 20, stdin);
c = atoi(cs);

for (int i = 1; i <= c; i ++){
    star(i);
    printf("\n");
}
for (int b = c - 1; b >= 1; b -= 1){
    star(b);
    printf("\n");
}

    
    return 0;
}