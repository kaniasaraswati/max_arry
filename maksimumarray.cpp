#include <stdio.h>

int main(){
    int n,A[100],max;

    printf("Jumlah data: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    }

    max=A[0];

    for(int i=1;i<n;i++){
        if(A[i]>max) max=A[i];
    }

    printf("Maks = %d\n",max);

    return 0;
}