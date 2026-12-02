#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    while (1) {
        int n, counter = 0;
        printf("podaj liczbe iteracji\n");
        scanf("%i", &n);

        srand(time(0));
        for (int i = 0; i < n; i++) {
            float x = (float)rand()/RAND_MAX;
            float y = (float)rand()/RAND_MAX;
            if (x*x + y*y <= 1) counter++;
        }
        printf("PI = %f\n", 4*(double)counter/n);

        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
