#include <stdio.h>

int main() {
    int n, i, j,isp=1;
   
    for (i = 2; i < 100; i++)
    {
        n = i;//store number value 
        for (j = 2; j <= n/2; j++)
        {
            if(n%j!=0){
            	isp=1;// this is a flag variable
            	
			}
			else{
                isp=0;
                break;
            }
            
        }
        
        if(isp==1 ){
            printf("prime number is %d\n",i);
        }
        
    }
    return 0;
}