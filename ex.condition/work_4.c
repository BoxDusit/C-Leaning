/* ID : 67040233115 
   NAME : Dusit Phaisan */
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	int lit;
	char card,code;
	float g_price,price,w_price,total;
	
	printf("Today's gas price....\n");
	printf("----------------------------------\n");
	printf("code     Type            Price\n");
	printf("----------------------------------\n");
	printf(" A       Gashol 95       36.35 \n");
	printf(" B       Gashol 91       35.95 \n");
	printf(" C       Gashol E20      34.24 \n");
	printf(" D       Gashol E85      33.99 \n");
	printf(" E       Hi Diesel       32.94 \n");
	printf("----------------------------------\n");
	printf("Enter gas code ==> ");
	scanf("%c",&code);
	printf("Enter number of liters ==> ");
	scanf("%d",&lit);
	printf("Wash the card(Y) or not(N)? ==> ");
	scanf(" %c",&card);
	
	switch(toupper(code)){
		case 'A': g_price = 36.35 ;
		break;
		case 'B': g_price = 35.98 ;
		break;
		case 'C': g_price = 34.24 ;
		break;
		case 'D': g_price = 33.99 ;
		break;
		case 'E': g_price = 32.94 ;
		break;
		default: g_price = 0 ;
	}
	
	
	
	printf("\n\n\t *******************************************\n");
	printf("\t *                                         *\n");
	printf("\t *       Gas-N-Clean Service Station       *\n");
	printf("\t *                                         *\n");
	printf("\t *******************************************\n\n");
	printf("Amount of gasoline purchased  : %15d    liters.\n",lit);
	price = g_price*lit;
	printf("Price per liters              : %18.2f  baht.\n\n",g_price);  
	printf("Total gasoline cost             %18.2f  baht.\n",price);
	
	if(toupper(card) =='Y'){
		if(price>=1000){
			w_price = 150;
		}else{
			w_price = 250;
		}
	}else{
		w_price = 0 ;
	}
	
	printf("Car wash cost                   %18.2f  baht.\n",w_price);
	printf("\t\t\t\t\t------------------\n");
	
	total = price + w_price;
	printf("\tTotal due               %18.2f  baht.\n\n",total);
	return  0 ;
}
