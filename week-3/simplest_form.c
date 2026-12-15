#include <stdio.h>
#include <stdlib.h>

int gcd(int maxx, int minn){
long long  t = -1;
long long gcd = 0;
   while (t != 0) {
        long long a = maxx / minn;
       long long t = maxx % minn;
        if (t == 0){
          return minn;
        }
        maxx = minn;
        minn = t;
   }
           
}


int main(){

    char max_str[20], min_str[20];
    int max, min;
    
    fgets(max_str, sizeof max_str, stdin);
    fgets(min_str, sizeof min_str, stdin);
    max = atoi(max_str);
    min = atoi(min_str);

    if (max % min == 0){
        printf("%d", max / min);
    }else{
        printf("= %lld/%lld", max / gcd(max, min), min / gcd(max, min));
    }
   

 return 0; 
}