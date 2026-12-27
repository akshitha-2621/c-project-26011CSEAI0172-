#include <stdio.h>

int main()
{
    int n, i;
    double term;
    double harmonicSum = 0.0;

    printf("Enter the number of terms : ");
    scanf("%d", &n) ;
        if(n<1){
        printf("Invalid input. n must be a whole number >= 1.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        term = 1.0 / i;          
        harmonicSum += term;
    }

    printf("First term : %.6f\n", 1.0);
    printf("Last term  : %.6f\n", 1.0 / n);
    printf("Total sum  : %.6f\n", harmonicSum);

    return 0;
}
