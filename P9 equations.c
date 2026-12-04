#include <stdio.h>
#include <math.h>

int main()
{
    float u, at, t, a, b, c;
    float v, s, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    v = u + a * t;
    printf("V = %.2f\n", v);

    printf("Enter u, t and a: ");
    scanf("%f %f %f", &u, &t, &a);

    s = u * t + (a * t * t) / 2;
    printf("S = %.2f\n", s);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &c);

    H = sqrt(b) + c * c;
    printf("H = %.2f\n", H);

    return 0;
}
