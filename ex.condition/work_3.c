/* ID : 67040233115 
   NAME : Dusit Phaisan */
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	
	char code[2], m1[]="m1" , m2[]="m2";
	int adult , child,use;
	float r_price,a_meal,a_price,c_meal,c_price,total;
	
	printf("****** Ballroom Reservation ******\n\n");
	printf("Select meal...\n");
	printf("\t m1 : Deluxe meal    (450 baht/person)\n");
	printf("\t m2 : Standard meal  (250 baht/person)\n");
	
	printf("Enter meal code(m1/m2) ==> ");
	scanf("%s",&code);
	printf("Enter number of adult customers ==> ");
	scanf("%d",&adult);
	printf("Enter number of child customers ==> ");
	scanf("%d",&child);
	
	printf("\n------------------- Ballroom reservation Report ----------------------\n\n");
	printf("Room code : %s\n",code);
	
	use = adult+child;
	
	if(strcmp(code,m1) == 0){
		printf("Meal type : Deluxe\n\n");
		a_meal = 450;
		c_meal = 60/100.0 * a_meal;
	}else if(strcmp(code,m2) == 0){
		printf("Meal type : Standard meal\n\n");
		a_meal = 250;
		c_meal = 60/100.0 * a_meal;
	}else{
		printf("Meal type : Invalid\n\n");
	}
	
	
	if(use<=100){
		r_price = 2000;
	}else if(use<=300){
		r_price = 3000;
	}else if(use<=1000){
		r_price = 4000;
	}else{
		r_price = 5000;
	}
	
	
	printf("------------------------------------------------------------------------\n");
	printf("   %-20s |   %-10s |   %-10s | %10s \n","List","Price","Number","Total");
	printf("------------------------------------------------------------------------\n");
	printf("%-23s |   %-10.2f |   %-10s | %10.2f \n","Room price",r_price," ",r_price);
	a_price = adult * a_meal;
	printf("%-23s |   %-10.2f |   %6d     | %10.2f \n","Adult meal price",a_meal,adult,a_price);
	c_price = child * c_meal;
	printf("%-23s |   %-10.2f |   %6d     | %10.2f \n","Child meal price",c_meal,child,c_price);
	
	total = a_price + c_price + r_price;
	
	printf("\n%-23s |  %39.2f\n","Total Price",total);
	printf("\n---------------------------------- END ---------------------------------\n");
	
	return 0 ;
}
