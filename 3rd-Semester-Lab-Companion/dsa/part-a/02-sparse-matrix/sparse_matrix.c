#include <stdio.h>
#include <stdlib.h>
#define SIZE 50
struct sparse {
int row, col, val;
};
/* Accept a NORMAL matrix, scan every element, store only non-zeros */
void create(struct sparse S[])
{
 int i, j, item, k = 1;
 printf("Enter rows and columns: ");
 scanf("%d %d", &S[0].row, &S[0].col);
 printf("Enter the matrix:\n");
 for (i = 0; i < S[0].row; i++)
 for (j = 0; j < S[0].col; j++) {
 scanf("%d", &item);
 if (item!= 0) {
 S[k].row = i;
 S[k].col = j;
 S[k].val = item;
 k++;
 }
 }
 S[0].val = k-1;
}
void display(struct sparse S[])
{
 int i;
 for (i = 0; i <= S[0].val; i++)
 printf("%d\t%d\t%d\n", S[i].row, S[i].col, S[i].val);
}
/* Transpose: take column 0 terms first, then column 1, ... */
void transpose(struct sparse S[], struct sparse T[])
{
 int i, t, k = 1;
 T[0].row = S[0].col;
 T[0].col = S[0].row;
 T[0].val = S[0].val;
 for (i = 0; i < S[0].col; i++)
 for (t = 1; t <= S[0].val; t++)
 if (S[t].col == i) {
 T[k].row = S[t].col;
 T[k].col = S[t].row;
 T[k].val = S[t].val;
 k++;
 }
}
int add(struct sparse A[], struct sparse B[], struct sparse SUM[])
{
 int i = 1, j = 1, k = 1;
 if (A[0].row != B[0].row || A[0].col != B[0].col)
 return 0; /* sizes differ */
 while (i <= A[0].val && j <= B[0].val)
{
 if (A[i].row == B[j].row && A[i].col == B[j].col)
{
 SUM[k] = A[i];
 SUM[k].val += B[j].val;
 if (SUM[k].val != 0) k++;
 i++; j++;
 }
 else if (A[i].row < B[j].row ||
 (A[i].row == B[j].row && A[i].col < B[j].col))
 SUM[k++] = A[i++]; else
 SUM[k++] = B[j++];
 }
 while (i <= A[0].val)
SUM[k++] = A[i++]; /* leftover terms of A */
 while (j <= B[0].val)
SUM[k++] = B[j++]; /* leftover terms of B */
 SUM[0].row = A[0].row;
 SUM[0].col = A[0].col;
 SUM[0].val = k - 1;
 return 1;
}
int main( )
{
 struct sparse A[SIZE], B[SIZE], C[2*SIZE];
 printf("Matrix A\n"); create(A);
 printf("Matrix B\n"); create(B);
printf("Matrix A\n");
display(A);
printf("Matrix B\n");
display(B);
 printf("\nA + B:\n");
 if(add(A, B, C))
display(C);
 else
printf("Addition not possible (sizes differ)\n");
 printf("\nTranspose of A:\n");
 transpose(A, C);
 display(C);
 return 0;
}
