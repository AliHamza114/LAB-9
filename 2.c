#include <stdio.h>

int calculateTotal(int price[],int item){
	int total=0,i;
	for(i=0;i<item;i++){
		total=total+price[i];
	}
	return total;
}
int applyDiscount(int total){
	float amount=0;
	if(total>5000){
		amount=total*0.9;
	}else{
		amount=total;
	}
	return amount;
}
int PrintBill(float amount){
	printf("your total bill is : %d", amount);
}
main(){
	int item,i;
	printf("enter number of items :");
	scanf("%d", &item);
	int price[item];
	printf("enter prices of your itmes:");
	for(i=0;i<item;i++){
		scanf("%d", &price[i]);
		
	}
	int x=calculateTotal(price,item);
	printf("The total is : %d\n",x);
	float discount=applyDiscount(x);
	PrintBill(discount);
	
	
}
