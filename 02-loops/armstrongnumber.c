#include<stdio.h>
int main() {
	int n,sum=0,og,temp,count=0,a;
	printf("Enter a number: ");
	scanf("%d",&n);
	      og=n;
	      temp=n;
	while(temp>0) {
	count++;
	temp/=10;
}//count the number of digits

while(n>0) {
	a=n%10;
	int power=1;
	for(int i=0; i<count; i++)
		{
			power*=a;
		}
		sum=power+sum;
		n=n/10;
	}
	if(og==sum) {
	printf("the given number is armstrong number");
	}
	else
		printf("the given number is not a palindrome");
	}
