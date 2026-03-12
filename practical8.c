#include <stdio.h>
#include <stdlib.h> 
 
int main (){
    int n , i;
    int request[50];
    int head;
    int total_seek = 0;
    printf("Enter the number of disk requests : ");
    scanf("%d", &n);

    printf("Enter the  disk request sequence : \n ");
    for (i = 0; i < n;i++){
        scanf("%d", &request[i]);

    }
    printf("enter the initial head possitiion : ");
    scanf("%d", &head);

    for (i = 0; i < n;i++){
        total_seek = total_seek + abs(request[i] - head);
        head = request[i];
    }

    printf("total seek time = %d\n", total_seek);
    return 0;
}