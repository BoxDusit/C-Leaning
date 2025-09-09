/* ID: 67040233115
   Name: Dusit Phaisan */
#include<stdio.h>
int main(){
	int start_day,limit_month;
	
	printf("Enter 1st day of the month(1-Su,2-Mo,3-Tu,4-We,5-Th,6-Fr,7-Sa): ");
	scanf("%d",&start_day);
	printf("Enter days in this month: ");
	scanf("%d",&limit_month);
	
	printf("\n%4s %4s %4s %4s %4s %4s %4s\n","Su","Mo","Tu","We","Th","Fr","Sa");
	
	for(int i=1;i<start_day;i++){
		printf("%4s ","  ");
	}
	
	for(int day=1;day<=limit_month;day++){
		printf("%4d ",day);
		
		if((day+start_day-1)%7==0){
			printf("\n");
		}
	}
	return 0;
}
