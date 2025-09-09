/* ID: 67040233115
   Name: Dusit Phaisan */
#include<stdio.h>

int main(){
    int length,group,g_cus;
    int li_table,g_table,sum_table=0; 
    
    printf("Enter table length (1-5) => ");
    scanf("%d",&length);
    while (length<1 || length>5) {
        printf("Error!! *** Table length only 1-5 **\n");
        printf("---------------------------------------\n");
        printf("Enter table length (1-5) => ");
        scanf("%d",&length);
    };
    printf("-------------------------------------+\n");
    
    li_table = (1+length)*2; 
    
    printf("Enter number of customer groups => ");
    scanf("%d",&group);
    while (group<1 || group>200) {
        printf("Error!! *** Customer groups only 1-200 **\n");
        printf("----------------------------------------\n");
        printf("Enter number of customer groups => ");
        scanf("%d",&group);
    };
    printf("-------------------------------------+\n");
    
    for (int i=1; i<=group; i++){
        printf("Enter number of customers in group no.%d => ", i);
        scanf("%d",&g_cus);
        while (g_cus<1 || g_cus>100) {
            printf("Error!! *** Customers in a group only 1-100 **\n");
            printf("---------------------------------------------\n");
            printf("Enter number of customers in group no.%d => ", i);
            scanf("%d",&g_cus);
        }
        
        g_table = g_cus/li_table;
        if(g_table>1){
        	g_table=g_table-(2*(g_table-1));
		}else{
			
		}
        
        if(g_cus%li_table!= 0){
            g_table+= 1;
        }
        
        sum_table+=g_table; 

        printf("Use: %d table%s\n",g_table,(g_table > 1)? "s" : "");
    };
    
    printf("\n+++++++++++++++++++++++++++++\n\n");
    printf("Number of all tables: %d\n",sum_table);
    
    return 0;
}
