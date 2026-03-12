#include <string.h>
#include <stdio.h>
int main(){
    char file[10][20];
    int n = 0;
    int i, ch;

    while(1){
        printf("\n 1.Create \t 2.Display \t 3.Exit \n");
        printf("Enter the choice : ");
        scanf("%d", &ch);


        if (ch ==1){
            printf("Enter the file name. : ");
            scanf("%s", file[n]);
            n++;
        }
        
        else if (ch ==2 ){
            printf("File are \n");
            for (i = 0; i < n;i++){
                printf("%s \n", file[i]);
            }
        }
        else{
            break;
        }
    }


}