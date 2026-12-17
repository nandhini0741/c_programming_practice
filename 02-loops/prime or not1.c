#include <stdio.h>
int main()
{
    int n,flag=0;
    scanf("%d",&n);
    if(n<=1){
        flag = 0;
        printf("not a prime");
    }
    else{
    for(int i=2;i<n;i++){
        
        if(n%i==0){
            continue;
        }
        else{
            flag=0;
            printf("not a prime");
            break;
        }
    }
    }
    if(flag==1){
        printf("prime");
    }
    return 0;
}
