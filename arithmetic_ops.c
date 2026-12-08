#include<stdio.h>
int main(){
	int a, b;
	printf("Enter value of A and B :");
	scanf("%d %d", &a, &b);
	
	printf("%d\n", a+b);
	printf("%d\n", a-b);
	printf("%d\n", a*b);
	if(b!=0){
	printf("%d\n", a/b);
	printf("%d\n", a%b);
	
   }else{printf("Division by zero\n");
   }
   return 0;
}