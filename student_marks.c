#include <stdio.h>

int main(){
	int m1, m2, m3, m4, m5;
	printf("Enter marks for 5 subjects :");
	
	scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);
	
	int total = m1 + m2 + m3 + m4 + m5;
	printf("Total marks is : %d\n", total);
	
	double avg = total/5.0;
	printf("Average is %.2f\n", avg);
	return 0;
}