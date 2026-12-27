#include <stdio.h>
void bubble(int a[], int n) {
    if (n<=1) return;
    for (int i=0;i<n-1;i++) {
        if (a[i]>a[i+1]) {
            int temp=a[i];
            a[i]=a[i+1];
            a[i+1]=temp;
        }
    }
    bubble(a,n-1);
}
int main(void) {
    int a[]={4,2,3,1};
    bubble(a,4);
    for (int i=0;i<4;i++) printf("%d ",a[i]);
    puts("");
}

