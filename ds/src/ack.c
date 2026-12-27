#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#endif
static unsigned long long calls;
static int depth, peak;
int Ackermann(int m, int n) {
    int r;
    calls++;
    if (++depth > peak) peak=depth;
    if (m==0) {
        if (n==INT_MAX) exit(2);
        r=n+1;
    } else if (n==0) r=Ackermann(m-1,1);
    else r=Ackermann(m-1,Ackermann(m,n-1));
    --depth;
    return r;
}
int main(int argc,char **argv) {
#ifdef _WIN32
    SetErrorMode(SEM_NOGPFAULTERRORBOX|SEM_FAILCRITICALERRORS);
#endif
    int n=argc==2?atoi(argv[1]):10;
    if(n<0||n>14) return 1;
    clock_t start=clock();
    int v=Ackermann(3,n);
    printf("n=%d value=%d calls=%llu peak=%d seconds=%.3f\n",n,v,calls,peak,(double)(clock()-start)/CLOCKS_PER_SEC);
    return v!=((1<<(n+3))-3);
}

