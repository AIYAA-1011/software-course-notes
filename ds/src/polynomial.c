#include <stdio.h>
int F(int x, int a[], int n) {
    int sum = 0;
    for (int i = 0; i <= n; i++) {
        int power = 1;
        for (int j = 0; j < i; j++) power *= x;
        sum += a[i] * power;
    }
    return sum;
}
int fastF(int x, int a[], int n) {
    int value = a[n];
    for (int i = n-1; i >= 0; i--) value = value*x + a[i];
    return value;
}
int main(void) {
    int a[] = {2,-4,-2,-1,3,6};
    for (int x = -1; x <= 2; x += 3)
        printf("x=%d direct=%d fast=%d\n",x,F(x,a,5),fastF(x,a,5));
}

