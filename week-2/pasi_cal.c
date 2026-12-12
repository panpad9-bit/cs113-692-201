#include <stdio.h>
#include <stdlib.h>

int main()
{
    char salary_str[10];
    float salary;
    fgets(salary_str, sizeof salary_str, stdin);

    salary = atoi(salary_str);
    float ps = 0;
    if (salary <= 300000){
        ps = salary * (5 / 100.0);
    }else if ( salary > 300000){
        ps = (salary - 300000 ) * (10 / 100.0) + 15000;
    }
    if (salary >= 0){
        printf("%.2f", ps);
    }else{
        printf("Error: Salary must be greater or equal to 0");
    }
    
    return 0;
}
