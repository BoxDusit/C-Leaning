#include<stdio.h>
int main(){
	int number,odd=0,even=0;
	
	printf("*******Check Odd/Even Number*******\n\n");
	
	do{
		printf("Enter integer number => ");
		scanf("%d",&number);
		
		if(number%2==1){
			odd+=1;
		}else{
			if(number>0){
				even+=1;
			}else{
				
			}
		}
	}while(number>0);
	
	printf("\n\n---------------------------------\n");
	printf("  %-10s  | %15s \n","Type","Number");
	printf("---------------------------------\n");
	printf("%-12s  | %12d \n","Odd number",odd);
	printf("%-12s  | %12d \n","Even number",even);
	printf("---------------------------------\n\n");
	
	return 0;
}
