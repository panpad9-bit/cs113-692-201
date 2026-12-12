#include <stdio.h>
#include <stdlib.h>


int main()
{
    char salary_str[100];
    double salary, tax;

    fgets(salary_str, sizeof salary_str, stdin);
    salary = atof(salary_str);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0");
    } else {
        if (salary <= 300000) {
            tax = salary * 0.05;
        } else {
            tax = 15000 + (salary - 300000) * 0.10;
        }
        printf("%.2f", tax);
    }

    return 0;
}