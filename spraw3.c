#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    while (1) {
        srand(time(0));

        int n;
        printf("podaj dlugosc serii prob\n");
        scanf("%i", &n);
        int counter_wieksze = 0, counter_nieparzyste = 0;
        for (int i = 0; i < n; i++) {
            int a = rand() % 6 + rand() % 6 + rand() % 6 + 3;
            int b = rand() % 6 + rand() % 6 + rand() % 6 + 3;
            int c = rand() % 6 + rand() % 6 + rand() % 6 + 3;

            if (c>b && b>a) counter_wieksze++;
            if (a%2 && b%2 && c%2) counter_nieparzyste++;
        }
        printf("prawdopodobienstwo podpunktu a: %f\%\n", (float)counter_wieksze/n*100);
        printf("prawdopodobienstwo podpunktu b: %f\%\n", (float)counter_nieparzyste/n*100);

        //dla serii 1000000000 prób
        //prawdopodobienstwo podpunktu a: 12.349230%
        //prawdopodobienstwo podpunktu b: 12.499217%
        //podpunkt b jest bardziej prawdopodobny


        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
