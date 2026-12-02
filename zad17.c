#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    while (1) {
        int licznik[13] = {0}, skale[13] = {0};
        int max_licznik = 0, min_licznik = 0, skala = 0;
        float T[13], max = 0, min = 100;
        char histogram[20][11] = {{' '}};

        srand(time(0));

        for (int i = 0; i < 10000; i++){
            int kostka1 = rand() % 6 + 1;
            int kostka2 = rand() % 6 + 1;

            int suma = kostka1 + kostka2;

            licznik[suma]++;
        }

        for (int i = 2; i <= 12; i++){
            T[i] = (float)licznik[i] / 10000 * 100;
        }

        for (int i = 2; i <= 12; i++)
        {
            if(T[i] > max){
                max = T[i];
                max_licznik = i;
            }
        }

        skala = licznik[max_licznik] / 20;

        for (int i = 0; i < 11; i++){
            skale[i] = licznik[i+2] / skala;

            for(int j = 0; j < skale[i]; j++){
                histogram[j][i] = '*';
            }
        }

        for(int i = 19; i >= 0; i--){
            for(int j = 0; j < 11; j++){
                printf("\t%c", histogram[i][j] == 0 ? ' ' : histogram[i][j]);
            }
            printf("\n");
        }

        for(int i = 2; i<=12; i++){
            printf("\t%i",i);
        }
        printf("\n");


        for (int i = 2; i <= 12; i++){
            printf("\t%.2f%%", T[i]);
        }


        printf("\n");
        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) break;
    }
}
