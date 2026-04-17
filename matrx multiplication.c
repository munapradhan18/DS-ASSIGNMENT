#include <stdio.h>
int main() {
    int m, n, p, q, i, j, k;
    int A[10][10], B[10][10], C[10][10];
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d",&m,&n);
    printf("Enter elements of matrix A:\n");
    for (i=0;i<=m-1;i++) {
        for (j= 0;j<=n-1;j++) {
            scanf("%d",&A[i][j]);
        }
    }
    printf("Enter rows and columns for Matrix B:");
    scanf("%d %d",&p,&q);
    if (n!=p){
        printf("\nMultiplication is not possible: n must equal p.\n");
        return 0;
    }
    printf("Enter elements of matrix B:\n");
    for (i=0;i<p-1;i++) {
        for (j=0;j<=q-1;j++) {
            scanf("%d",&B[i][j]);
        }
    }
    for (i=0;i<=m-1;i++) {
        for (j=0;j<=q-1;j++) {
            C[i][j] = 0; 
            for (k=0;k<=n-1;k++) {
                C[i][j]=C[i][j]+A[i][k]*B[k][j];
            }
        }
    }
    printf("\nResultant Matrix C:\n");
    for (i=0;i<=m-1;i++) {
        for (j=0;j<=q-1;j++) {
            printf("%d\t",C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
