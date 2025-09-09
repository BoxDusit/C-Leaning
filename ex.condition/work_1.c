/* ID : 67040233115 
   NAME : Dusit Phaisan */
#include<stdio.h>
#include<ctype.h>
int main(){
	
	int weight,height,age,ac_choice;
	char gender;
	float BMR,TDEE;
	
	printf("****** TDEE Calculator *******\n\n");
	printf("Enter gender(M/F) ==> ");
	scanf("%c",&gender);
	printf("Enter age(yr.) ==> ");
	scanf("%d",&age);
	printf("Enter weight(kg.) ==> ");
	scanf("%d",&weight);
	printf("Enter height(cm.) ==> ");
	scanf("%d",&height);
	
	switch(toupper(gender)){
		case 'M' :BMR = 66 + (13.7*weight) + (5*height) - (6.8*age);
		break;
		
		case 'F' :BMR = 665 + (9.6*weight) + (1.8*height) - (4.7*age);
		break;
		
		default :printf("\nPlese enter the correct gender value\n");
	}
	
	
	printf("-------------------------------------\n");
	printf("Select daily activity....\n");
	printf("\t 1 : No exercise \n");
	printf("\t 2 : Light exercise 1-3 day/week \n");
	printf("\t 3 : Moderate exercise 4-5 day/week \n");
	printf("\t 4 : Heavy exercise 6-7 day/week \n");
	printf("\t 5 : Athlete 2x per day \n\n");
	
	printf("Enter activity number ==> ");
	scanf("%d",&ac_choice);
	
	switch(ac_choice){
		case 1 : TDEE = 1.2*BMR ;
		break;
		case 2 : TDEE = 1.375*BMR ;
		break;
		case 3 : TDEE = 1.55*BMR ;
		break;
		case 4 : TDEE = 1.7*BMR ;
		break;
		case 5 : TDEE = 1.9*BMR ;
		break;
		default : printf("\nPlease select the correct option\n\n");
		
	}
	
	printf("-------------- TDEE Report ----------\n\n");
	printf("Basal Metabolic Rate(BMR)            :  %.2f\n",BMR);
	printf("Total Daily Energy Expenditure(TDEE) :  %.2f\n\n",TDEE);
	printf("---------------- END ----------------\n\n");
	 
	return 0 ;
}
