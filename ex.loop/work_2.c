/* ID: 67040233115
   Name: Dusit Phaisan */
#include<stdio.h>
int main(){
	
	char In_name[10],In_pass[8];
	char name[10]="Dusit",pass[8]="12345";
	
	printf("*****User Authentication System******\n\n");
	
	do{
		printf("Enter username : ");
		scanf("%s",&In_name);
		printf("Enter password : ");
		scanf("%s",&In_pass);
		printf("-------------------------------\n");
		
		if(strcmp(In_name,name)==0){
			if(strcmp(In_pass,pass)==0){
				printf("\n***************************************\n");
				printf("*                                     *\n");
				printf("*           Welcome to system         *\n");
				printf("*                                     *\n");
				printf("***************************************\n\n");
			}else{
				printf("******Access denied.*******\n\n");
			}
		}else{
			printf("******Access denied.*******\n\n");
		}
	
		
	}while(strcmp(In_name,name)==1||strcmp(In_pass,pass)==1);
	
	
	return 0;
}
