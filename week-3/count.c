#include <stdio.h>
#include <stdlib.h>
int main() {

int nu, i;
i = 0 ;

char nu_x[20];


fgets(nu_x, sizeof nu_x, stdin);
nu = atoi(nu_x);    
while(i <= nu){
    printf("%d\n", nu - i);
    i += 1;
}


    
    return 0;
}
