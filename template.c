#include <stdio.h>

int main() {
    while (1) {


        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
