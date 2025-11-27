#include <stdio.h>
#include <stdlib.h>

int main() {
    const float t = 0.1;
    int p,h;
    float c;

    printf("Enter the power(w): ");
    scanf_s("%d",&p);
    printf("Enter the number of hours used: ");
    scanf_s("%d",&h);

    c = p*h*t;

    printf("The cost of electricity  consumption is: %.3f\n",c);
    printf("HELLo");
    printf("1");
    system("pause");
    return 0;
}