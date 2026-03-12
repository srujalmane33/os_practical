// Aim = find average WT and averge TT 


#include <stdio.h>

int main()
{
    int n ,i ;
    int at[10], bt[10], ct[10], tt[10], wt[10];
    float avgtt = 0, avgwt = 0;
    printf("enter the total number of processor : \n");
    scanf("%d", &n);
    for (i = 0; i < n;i++){
        printf("arrival time &burst time of processor %d :", i + 1);
        scanf("%d %d" ,& at[i], &bt[i]);
    }
    for (i = 0; i < n; i++)
    {
        ct[i] = ct[i - 1] + bt[i];
    }
    for (i = 0; i < n;i++){
        tt[i] = ct[i] - at[i];
        avgtt = avgtt + tt[i];
        wt[i] = tt[i] - bt[i];
        avgwt = avgwt + tt[i];
    }
    printf("\np\t AT \t BT\t CT\t TT\t WT\n");
    for (i = 0; i < n;i++){
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", i + 1, at[i], bt[i], ct[i], tt[i], wt[i]);  
   }

//    printf("\nAverage WT = %f", avgwt);
//    printf("\n Average TT = %f", avgtt);

   return 0;
}