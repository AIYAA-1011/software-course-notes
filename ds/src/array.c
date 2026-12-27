#include <stdio.h>
int main(void) {
    int B[2][3]={{1,2,3},{4,5,6}};
    for (int i=0;i<2;i++) {
        for (int j=0;j<3;j++) {
            int *p = *(B+i)+j;
            if (p!=&B[i][j]) return 1;
            printf("B[%d][%d] = %d, address %p, offset %zu\n",
                i,j,*p,(void*)p,(3*i+j)*sizeof(int));
        }
    }
}

