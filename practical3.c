// Aim = to implement following memory management techniques  : first Fit

#include <stdio.h>
int main (){
    int blockSize[20], processSize[20], blockUsed[20], i, j, nb, np;

    printf("Enter the number of blocks  : ");
    scanf("%d", &nb);

    printf("Enter the Size of Blocks :\n");
    for (i = 0; i < nb; i++){
        scanf("%d", &blockSize[i]);
        blockUsed[i] = 0;
    }

    printf("Enter the number of processor : ");
    scanf("%d", &np);

    printf("Enter the Size of processor : \n");
    for (i = 0; i < np;i++){
        scanf("%d", &processSize[i]);
    }

    printf("\n Process No \t Process Size \t Allocated Block \n");
    for (i = 0; i < np; i++){
        int allocated = 0;

        for (j = 0; j < nb;j++){
            if(blockUsed[j]== 0 && blockSize[j] >=processSize [i]){
                printf("%d\t\t%d\t\t%d\n", j + 1, processSize[i], j + 1);
                blockUsed[j] = 1;
                allocated = 1;
                break;
            }
        }
        if (allocated ==0){
            printf("%d\t\t%d\t\tNot Allocated \n", i + 1, processSize[i]);
        }
    }
    return 0;
}