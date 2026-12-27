#include <stdio.h>
#include <limits.h>
#define SHOW(T) printf("%s %zu bytes %zu bits\n", #T, sizeof(T), sizeof(T)*CHAR_BIT)
void sizes(void) {
    SHOW(char);
    SHOW(short);
    SHOW(int);
    SHOW(long);
    SHOW(float);
    SHOW(double);
    SHOW(void *);
}
int main(void) {
    puts("Windows 11 26H2 build 26300");
    sizes();
}

