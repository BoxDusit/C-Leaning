/* ID: 67040233115
   Name: Dusit Phaisan */
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<windows.h>

#define ROW 5
#define COL 6

int main(){
	char seat[ROW][COL][50];
	int row,col;
	char name[15];
	
	printf("***** Examination Seat Reservation Manage *****\n\n");
	
	for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            strcpy(seat[i][j], "N/A");
        }
    }
	
	while(1){
		printf("Input row and column ==> ");
		scanf("%d %d",&row,&col);
		printf("-----------------------------------------\n");
		if(row==0 || col==0){
			break;
		}else{
			
		}
		if(row<1 || row>ROW || col<1 || col>COL){
			printf("Row/Colum number is invalid Press row(1-5)andcolumn(1-6) only\n");
			printf("****************************************************************\n\n");
			continue;
		}else{
			
		}
		
		if(strcmp(seat[row-1][col-1], "N/A") != 0){
			printf("This Seat not available!!!\n");
			printf("**************************************\n");
			continue;
		}else{
			
		}
		printf("Input student name ==> ");
        scanf(" %s", name);
        printf("-----------------------------------------\n");

        strcpy(seat[row - 1][col - 1], name);
	}
	
	printf("Press any key to continue . . .\n");
	Sleep(1500);
	system("cls");
	
	printf("                         *************** Examination Seat ***************\n\n");
	printf("     %13s %12s %12s %12s %12s %12s  \n","1","2","3","4","5","6");
	printf("-----------------------------------------------------------------------------------\n");
	 
	 for (int i=0; i<ROW; i++) {
        printf("%3d : ", i+1);
        for (int j=0; j<COL;j++) {
            printf("%12s ", seat[i][j]);
        }
        printf("\n");
        printf("-----------------------------------------------------------------------------------\n");
    }

	
	return 0;
}
