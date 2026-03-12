// Aim = to stimulate product consumer problem using semaphores

#include <stdio.h>
int main(){
    int buffer[10], bufsize = 5, in = 0, out = 0 ,produce, consume, choice,  count = 0;
    while (choice !=3){
        printf("\n1.Produce \t 2.Consume \t 3.Exit");
        printf("\n Enter your Choice : \n");
        scanf("%d", &choice);

        switch(choice){
            case 1 : if(count ==bufsize)
                    printf("\nBuffer is  Full");
                    else{
                        printf("Enter the value : ");
                        scanf("%d", &produce);
                        buffer[in] = produce;
                        in = (in + 1) % bufsize ;
                        count = count + 1;
                    }
                    break;

            case 2 : if(count ==0)
                printf("\n Buffer is empty");
                else{
                    consume = buffer[out];
                    printf("The consume value is %d ", consume);
                    out = (out + 1) % bufsize;
                    count = count - 1;
                }
                break;
        }
    }
    return 0;
}