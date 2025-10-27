#include <stdio.h>

int calculateInterest(int principle,int rate,int time){
	int result=(principle*rate*time)/100;
   return result;
}
int updateBalance(int balance,int result){
	int final=balance+result;
	return final;
}

main(){
	int principle,rate,time,result;
	printf("enter principle, rate, time\n");
	scanf("%d", &principle);
	scanf("%d", &rate);
	scanf("%d", &time);
	
	int x=calculateInterest(principle,time,rate);
	printf("%d",x);
	int bal;
	printf("enter your balance");
	scanf("%d", &bal);
	int final =updateBalance(bal,x);
	printf("your updated balance is : %d",final);
	
	
}
