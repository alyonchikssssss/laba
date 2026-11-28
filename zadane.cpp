#include <iostream>

int main() {
    long long a, b;
    std::cin >> a >> b;

    long long* pa = &a;
    long long* pb = &b;

    if (*pa < *pb) {
        *pa *= 2;
    } else {
        *pb *= 2;
    }

    long long temp = *pa;
    *pa = *pb;
    *pb = temp;

    std::cout << a << ' ' << b << '\n';

    return 0;
}