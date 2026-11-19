#include <stdio.h>
#include <math.h>

long double funkcja(long double x) {
    return (x*x) - sin(x);
}

int main() {
    while(1){
        double a, b, c;
        float e = 0.000001;
        printf("Podaj konce przedzialu\n");
        scanf("%lf%lf", &a, &b);

        if (a>b){
            double tmp = a;
            a = b;
            b = tmp;
        }

        if (funkcja(a)*funkcja(b) > 0) {
            printf("nie znaleziono miejsc zerowych");
        }
        else {
            while (b-a>e) {
                c = (a+b)/2;
                if (funkcja(c)*funkcja(b) < 0) a = c;
                else b = c;
            }
            printf("Przyblizenie pierwiastka c=%f\n",c);

        }


        int k;
        printf("Czy powtorzyc program?(1/0)\n");
        scanf("%i", &k);
        if (!k) break;
    }

    return 0;
}