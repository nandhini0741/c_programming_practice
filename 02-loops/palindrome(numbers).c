#include<stdio.h>
int main(){
  int n,rev=0,reminder,original;
scanf("%d",&n);
original=n;
while(n>0){
reminder=n%10;
rev=rev*10+reminder;
n=n/10;
}
if(original==rev){
  printf("The given number is palindrome");
}
else{
  printf("The given number is not palindrome");
}
}
