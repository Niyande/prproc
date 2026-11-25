#include <stdio.h>

int main() {
    while (1) {
        int n;
        long double piWallis = 1, piNewton = 1;
        printf("podaj ilosc elementow ciagu\n");
        scanf("%i", &n);

        // wzor Wallisa
        for (double i = 1; i <= n; i++) {
            piWallis *= 4*i*i/((2*i-1)*(2*i+1));
        }
        printf("przyblizenie wzorem Wallisa dla %i elementów: %.16Lf\n", n, 2*piWallis);

        // wzor Newtona
        long double helper = 1;
        for (double i = 1; i < n; i++) {
            helper *= i/(2*i+1);
            piNewton += helper;
        }
        printf("przyblizenie wzorem Newtona dla %i elementów: %.16Lf\n", n, 2*piNewton);

        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
