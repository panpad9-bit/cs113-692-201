#include <stdio.h>
#include <stdlib.h>


int main() {
    char m_c[20], n_c[20];
    long long m, n, max, min, t, a;
    long long gcd, lcm;

    fgets(m_c, sizeof m_c, stdin);
    fgets(n_c, sizeof n_c, stdin);
    t = -1;
    m = atoll(m_c);
    n = atoll(n_c);

    if (m > n) {
        max = m;
        min = n;
    } else {
        max = n;
        min = m;
    }

    while (t != 0) {
        a = max / min;
        t = max % min;
        if (t == 0) {
            gcd = min;
        }
        max = min;
        min = t;
    }

    lcm = (m / gcd) * n;

    printf("GCD: %lld\nLCM: %lld", gcd, lcm);

    return 0;
}



