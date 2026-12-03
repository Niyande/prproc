#include <math.h>
#include <stdio.h>

int nwd(int a, int b) {
    while(a!=b) {
        if(a>b) a-=b;
        else b-=a;
    }
    return a;
}

int odwroc(int n)
{
    int n_odw = 0;

    while (n > 0) {
        n_odw = n_odw * 10 + n % 10;
        n /= 10;
    }

    return n_odw;
}

int main() {
    while (1) {
        int counter = 0;
        for (int n=100000; n<1000000; n++){
            int odwrocona = odwroc(n);
            if (odwrocona >= n ) continue;
            int cyfry = floor(log10(nwd(n, odwrocona))) + 1;
            if (cyfry == 6) counter++;
        }
        printf("%i\n", counter);

        int dialog;
        printf("Czy powtorzyc program? (0/1)\n");
        scanf("%i", &dialog);
        if (!dialog) return 0;
    }
}
