#include <stdio.h>

int main() {
    //Aryan Mishra,ERP-10292//
    int rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    int num = 1;                 

    for (int i = 1; i <= rows; i++) {       
        for (int j = 1; j <= i; j++) {      
            printf("%d ", num);             
            num++;                           
        }
        printf("\n");                        
    }

    return 0;
}
/*Enter number of rows: 3
1 
2 3 
4 5 6 
*/