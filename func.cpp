#include "func.h"
#include "variable.h"

void quicksort(const int left, const int right) {
    if (left > right)
        return;

    const int temp = a[left];
    int i = left;
    int j = right;
    while (i != j) {
        while (a[j] >= temp && i < j)
            j--;
        while (a[i] <= temp && i < j)
            i++;
        if (i < j) {
            const int t = a[i];
            a[i] = a[j];
            a[j] = t;
        }
    }
    a[left] = a[i];
    a[i] = temp;

    quicksort(left, i - 1);
    quicksort(i + 1, right);
}