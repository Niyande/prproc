#include <stdio.h>
#include <math.h>

int main() {
    while (1) {
        double input, root;
        int digits = 0, iterations;
        printf("podaj liczbe pod pierwiastkiem\n");
        scanf("%lf", &input);
        printf("podaj stopien pierwiastka\n");
        scanf("%lf", &root);
        printf("podaj liczbe iteracji\n");\
        scanf("%i", &iterations);

        int n = input;
        while(n != 0) {
            digits ++;
            n /= 10;
        }
        double approx = pow(10,(digits-1)/2.0);
        if (digits%2 == 0) approx *= 6;
        else approx *=2;

        for (int i = 0; i < iterations; i++) {
            approx = ((root-1) * approx + input / pow(approx, root-1)) / root;
            printf("iteracja %i: %f\n", i, approx);
        }

        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) break;
    }
    return 0;
}
