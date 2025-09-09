/* ID : 67040233115 
   NAME : Dusit Phaisan */
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char type,code;
	int amount;
	float price,total;
	
	printf("\t ****** CS&IT UDRU Cafe ******\n\n");
	printf("-----------------------------------------------\n");
	printf("%-14s %10s %10s %10s\n","Menu","Hot","Iced","Smoothie");
	printf("-----------------------------------------------\n");
	printf("%-14s %10s %10s %10s\n","A : Americano","45.00","50.00","55.00");
	printf("%-14s %10s %10s %10s\n","C : Capucino","60.00","65.00","70.00");
	printf("%-14s %10s %10s %10s\n","E : Espresso","40.00","60.00","65.00");
	printf("%-14s %10s %10s %10s\n","L : Latte","50.00","55.00","60.00");
	printf("%-14s %10s %10s %10s\n","M : Mocha","60.00","70.00","75.00");
	printf("-----------------------------------------------\n");
	
	printf("Enter menu code(A/C/E/L/M) and  type(H/I/S) ==> ");
	scanf("%c %c",&code,&type);
	
	printf("Enter amount of order ==> ");
	scanf("%d",&amount);
	printf("\n********************************************\n\n");
	
	switch (toupper(code)){
		case 'A': 
		switch(toupper(type)){
			case 'H' : 
			price = 45.00;
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Hot Americano",price,amount,total);
			;
			break;
			case 'I' : 
			price = 50.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Iced Americano",price,amount,total);
			;
			break;
			case 'S' :
			price = 55.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Smoothies Americano",price,amount,total);
			;
			break;
			default : 
			price = 0.00;
			printf("%15s : %8.2f x %d = %8.2f baht.","Invalid menu!!!",price,amount,total);
		};
		break;
		
		case 'C': 
		switch(toupper(type)){
			case 'H' : 
			price = 60.00;
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Hot Cappuccino",price,amount,total);
			;
			break;
			case 'I' : 
			price = 65.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Iced Cappuccino",price,amount,total);
			;
			break;
			case 'S' :
			price = 70.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Smoothies Cappuccino",price,amount,total);
			;
			break;
			default : 
			price = 0.00;
			printf("%15s : %8.2f x %d = %8.2f baht.","Invalid menu!!!",price,amount,total);
		};
		break;
		
		case 'E': 
		switch(toupper(type)){
			case 'H' : 
			price = 40.00;
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Hot Espresso",price,amount,total);
			;
			break;
			case 'I' : 
			price = 60.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Iced Espresso",price,amount,total);
			;
			break;
			case 'S' :
			price = 65.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Smoothies Espresso",price,amount,total);
			;
			break;
			default : 
			price = 0.00;
			printf("%15s : %8.2f x %d = %8.2f baht.","Invalid menu!!!",price,amount,total);
		};
		break;
		
		case 'L': 
		switch(toupper(type)){
			case 'H' : 
			price = 50.00;
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Hot Latte",price,amount,total);
			;
			break;
			case 'I' : 
			price = 55.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Iced Latte",price,amount,total);
			;
			break;
			case 'S' :
			price = 60.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Smoothies Latte",price,amount,total);
			;
			break;
			default : 
			price = 0.00;
			printf("%15s : %8.2f x %d = %8.2f baht.","Invalid menu!!!",price,amount,total);
		};
		break;
		
		case 'M': 
		switch(toupper(type)){
			case 'H' : 
			price = 65.00;
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Hot Mocha",price,amount,total);
			;
			break;
			case 'I' : 
			price = 70.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Iced Mocha",price,amount,total);
			;
			break;
			case 'S' :
			price = 75.00; 
			total = price*amount;
			printf("%15s : %8.2f x %d = %8.2f baht.","Smoothies Mocha",price,amount,total);
			;
			break;
			default : 
			price = 0.00;
			printf("%15s : %8.2f x %d = %8.2f baht.","Invalid menu!!!",price,amount,total);
		};
		break;
		
		default :printf("Please specify the correct option");
		
		
	}
	
	return 0 ;
}
