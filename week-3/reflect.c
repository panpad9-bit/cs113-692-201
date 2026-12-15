#include <stdio.h>
#include <stdlib.h>

int main(){
    int size, count, sc, cc;
    char sizeStr[20];
    fgets(sizeStr, sizeof sizeStr, stdin);
    size = atoi(sizeStr);
    sc = size - 1;
    count = 0;
    cc = 1;
    char a = 97;
    if (size == 0 || size > 26 || size < 1){
        printf("-");
    }else if (size == 1){
        printf("%c", a);}
     else {
            while (count < size ){
                printf("%c", a + sc );
                if (count + 1 <= size){
                    printf("-");
                }
                count += 1;
                sc -= 1;
            }
            while (cc < size){
                printf("%c", a + 1);
                a += 1;
            if (cc + 1 < size){
                printf("-");
                }
                cc += 1;
     }
    }


    return 0;
}
