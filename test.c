#include <stdio.h>

extern void dgesv_(int *n, int *nrhs, double *a, int *lda,
                   int *ipiv, double *b, int *ldb, int *info);

int main(void) {
    double a[] = {1, 2, 5, 1,   1, 1, 1, 4,   4, 1, 1, 1,   1, 6, 0, 3};
    double b[] = {7, 10, 7, 9};
    int n = 4, nrhs = 1, ipiv[4], info;

    dgesv_(&n, &nrhs, a, &n, ipiv, b, &n, &info);

    printf("info = %d\n", info);
    printf("x = [%f, %f, %f, %f]\n", b[0], b[1], b[2], b[3]);
    return 0;
}