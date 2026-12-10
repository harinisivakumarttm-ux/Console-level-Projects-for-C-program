#include <stdio.h>

int main()
{
    int n = 5;
    int m = 5;
    
    for(int j = 1 ; j <= m ; j++){
        for(int i = 1 ; i <= n ; i++){
            if(i+j>=6){
             printf(" *");
            
        }
        else
        {
            printf(" ");
        }
        }
        printf("\n");
        
    }
   
}
