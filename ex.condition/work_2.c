/* ID : 67040233115 
   NAME : Dusit Phaisan */
#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char room_type,therapy,nurse;
	int day;
	float room_price , therapy_price , nurse_price ,room_sum,therapy_sum,nurse_sum,total;
	 
	printf("******** ABC Hospital ********\n\n");
	printf("Select room type \n");
	printf("\t P : Private room         1500 baht/day\n");
	printf("\t S : Semi-Private room    1000 baht/day\n");
	printf("\t W : Ward                  700 baht/day\n\n");
	
	printf("Enter room type (P/S/W) ==> ");
	scanf("%c",&room_type);
	printf("Physical therapy (Y/N) ==> ");
	fflush(stdin);
	scanf("%c",&therapy);
	printf("Special nurse service (Y/N) ==> ");
	fflush(stdin);
	scanf("%c",&nurse);
	printf("Enter number of day ==> ");
	scanf("%d",&day);
	printf("\n\n");
	
	printf("\t \t\t******** Hospital service bill ********\n\n");
	printf("\t ----------------------------------------------------------------------------\n");
	printf("\t | %s | %-25s | %s | %10s | %12s |\n","No.","List","Price/Unit","Num day","Sumprice");
	printf("\t ----------------------------------------------------------------------------\n");
	
	switch(toupper(room_type)){
		case 'P':
		room_price = 1500;
		room_sum = room_price*day;
		printf("\t |   1 | %-25s | %10.2f | %10d | %12.2f |\n","Private room",room_price,day,room_sum); 
		break;
		
		case 'S':
		room_price = 1000;
		room_sum = room_price*day;
		printf("\t |   1 | %-25s | %10.2f | %10d | %12.2f |\n","Semi-Private room",room_price,day,room_sum); 
		break;
		
		case 'W':
		room_price = 700;
		room_sum = room_price*day;
		printf("\t |   1 | %-25s | %10.2f | %10d | %12.2f |\n","Ward",room_price,day,room_sum); 
		break;
		
		default :
		room_price = 0;
		room_sum = room_price*day;
		printf("\t |   1 | %-25s | %10.2f | %10d | %12.2f |\n","-",room_price,day,room_sum); 
		;
		
	}
	
	switch(toupper(therapy)){
		case 'Y' : 
		therapy_price = 500;
		therapy_sum = therapy_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","Physical therapy",therapy_price,day,therapy_sum);
		break;
		
		case 'N' : 
		therapy_price = 0;
		therapy_sum = therapy_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","Physical therapy",therapy_price,day,therapy_sum);
		break;
		
		default: 
		therapy_price = 0;
		therapy_sum = therapy_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","-",therapy_price,day,therapy_sum);
		;
	}
	
	switch(toupper(nurse)){
		case 'Y' : 
		nurse_price = 800;
		nurse_sum = nurse_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","Special nurse service",nurse_price,day,nurse_sum);
		break;
		
		case 'N' : 
		nurse_price = 0;
		nurse_sum = nurse_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","Special nurse service",nurse_price,day,nurse_sum);
		break;
		
		default: 
		nurse_price = 0;
		nurse_sum = nurse_price*day;
		printf("\t |   2 | %-25s | %10.2f | %10d | %12.2f |\n","-",nurse_price,day,nurse_sum);
		;
	}
	total = nurse_sum+therapy_sum+room_sum;
	
	printf("\t ----------------------------------------------------------------------------\n");
	printf("\t |                                               Total price | %12.2f |\n",total);
	printf("\t ----------------------------------------------------------------------------\n");
	return 0 ;
}
