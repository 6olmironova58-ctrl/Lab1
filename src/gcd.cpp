#include "../include/gcd.h"

int gcd(int a, int b) {
    if (a * b == 0)
        return 0;

    while (a != b) {
        if (a > b)
            a = a - b;
        if (b > a)
            b = b - a;
    }
    return a;
}