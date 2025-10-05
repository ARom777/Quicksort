#include <iostream>
#include "func.h"
#include "variable.h"

int a[101], n;

int main() {
    int i;
    std::cin >> n;
    for (i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    quicksort(0, n);

    for (i = 1; i <= n; i++) {
        std::cout << a[i] << " ";
    }
    return 0;
}