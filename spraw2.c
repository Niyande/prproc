#include <stdio.h>
#include <math.h>
#define PI 3.1415926535

long double funkcja(long double x) {
    return 2*sin(x)-(x-1)*(x-1);
}

double wyznacz (double a, double b) {
    double c, e = 0.0000000001;
    if (funkcja(a)*funkcja(b) > 0) {
        printf("nie znaleziono miejsc zerowych");
    }
    else {
        while (b-a>e) {
            c = (a+b)/2;
            if (funkcja(c)*funkcja(b) < 0) a = c;
            else b = c;
        }
    }
    return c;
}

int main() {
    while(1){
        double wynik1 = wyznacz(0, PI/2);
        double wynik2 = wyznacz(PI/2, PI);

        printf("rozwiazania rownania 2sin(x) = (x-1)^2 to:\nx1 = %.10f, x2 = %.10f\n", wynik1, wynik2);

        int k;
        printf("Czy powtorzyc program?(1/0)\n");
        scanf("%i", &k);
        if (!k) break;
    }

    return 0;
}
