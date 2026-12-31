
#include <stdio.h>

double myPow(double x, int n) {
    long long p = n;
    double r = 1.0;

    if (p < 0) {
        x = 1 / x;
        p = -p;
    }

    while (p > 0) {
        if (p % 2 == 1)
            r = r * x;

        x = x * x;
        p = p / 2;
    }

    return r;
}

int main() {
    double x;
    int n;

    scanf("%lf %d", &x, &n);

    printf("%.5f\n", myPow(x, n));

    return 0;
}