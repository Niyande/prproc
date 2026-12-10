#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int valueinarray(int val, int *arr, size_t n) {
    for(size_t i = 0; i < n; i++) {
        if(arr[i] == val)
            return 1;
    }
    return 0;
}

int main() {
    srand(time(0));
    while (1) {
        int tickets[1001][6] = {0};
        int results[7] = {0};
        for (int i = 0; i<1001; i++) {
            int counter = 0;
            int j = 0;
            while(j<6) {
                int num = rand() % 49 + 1;
                if (valueinarray(num, tickets[i], 6)) continue;
                else {
                    tickets[i][j] = num;
                    j++;
                }
            }
            if (i==0) continue;
            for (int j = 0; j<6; j++) {
                if (valueinarray(tickets[i][j], tickets[0], 6)) counter++;
            }
            results[counter]++;
        }
        for (int j = 0; j<7; j++) {
            printf("liczba %i: %i\n", j, results[j]);
        }

        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
