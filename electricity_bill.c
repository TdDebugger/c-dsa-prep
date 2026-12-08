#include<stdio.h>
int main(){
	int units;
	float amt = 0.0, total_bill = 0.0, surcharge = 0.0;
	scanf("%d", &units);
	if(units <= 50 ){
		amt = units * 0.50;
	}
	else if(units <= 150){
		amt = (50*0.50)  + ((units - 50) * 0.75);
	}
	else if(units <= 250){
		amt = (50 * 0.50) + (100*0.75)+ ((units - 150) * 1.20);
	}
	else{
		amt = (50 * 0.50) + (100 * 0.75) + (100 * 1.20) +((units - 250) * 1.50);
	}
	
	surcharge = amt * 0.20;
	total_bill = amt + surcharge;
	printf("%.2f\n", total_bill);
	return 0;
}