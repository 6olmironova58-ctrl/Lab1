#include <iostream>
#include "./include/gcd.h"

int main() {
    std::cout << "Введите 2 положительных числа\n";
    
    int a, b;
    std::cin >> a >> b;

    std::cout << "НОД: " << gcd(a, b) << "\n";
}