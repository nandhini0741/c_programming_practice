#include<stdio.h>
int isArmstrong(int n){
    int sum=0,count=0,a,og=n,temp=n;
    while(temp>0){
        count++;
        temp/=10;
    }
    while(n>0){
        a=n%10;
        int power=1;
        for(int i=0;i<count;i++){
            power*=a;
        }
        sum=power+sum;
        n=n/10;
    }
    return (og==sum);
}
int main(){
    int n;
    scanf("%d",&n);
    if(isArmstrong(n)){
        printf("GIVEN NUMBER IS ARMSTRONG NUMBER");
    }
    else
    printf("NOT A ARMSTRONG NUMBER");
}
