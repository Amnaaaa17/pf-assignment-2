#include<stdio.h>

#define ROWS 3
#define COLS 3

void updatesector(int grid[ROWS][COLS]);
void querysector(int grid[ROWS][COLS]);
void systemdiagnostics(int grid[ROWS][COLS]);



int main(){
	int choice;
	int grid[ROWS][COLS] = {0};
	
	do{
		
		printf("\n IESCO monitoring system");
		printf("\n1. update sector status");
		printf("\n2. query sector status");
		printf("\n 3. rum system diagnostics");
		printf("\n4. exit");
		printf("\nenter your choice: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1: 
			updatesector(grid);
			break;
			
			case 2: 
			querysector(grid);
			break;
			
			case 3: 
			systemdiagnostics(grid);
			break;
			
			case 4: 
			printf("\nexiting the system");
			break;
		}
		
		
		
		
	}while(choice !=4);
	
	
	
	return 0;
}



void updatesector(int grid[ROWS][COLS]){
	int row, col, flag, action;
	
	printf("\nenter sector row: ");
	scanf("%d", &row);
	printf("\nenter sector col: ");
	scanf("%d", &col);
	
	if(row<0 || row>=ROWS || col<0 || col>= COLS){
		
		printf("\n invalid coordintes");
		return;
	}
	printf("Select status flag to modify:\n");
    printf("0 - Power\n");
    printf("1 - Overload\n");
    printf("2 - Maintenance\n");
    printf("Enter flag number: ");
    scanf("%d", &flag);
    
    printf("1 to SET (turn ON), 0 to CLEAR (turn OFF): ");
    scanf("%d", &action);
    
    if(action == 1){
    	grid[row][col] |= (1<<flag);
	} else {
		grid[row][col] &= ~(1<<flag);
	}
	printf("\nSector [%d][%d] updated successfully", row, col);
}

void querysector(int grid[ROWS][COLS]){
	int row, col;
	
	printf("\nenter sector row: ");
	scanf("%d", &row);
	printf("\nenter sector col: ");
	scanf("%d", &col);
	
	if(row<0 || row>=ROWS || col<0 || col>= COLS){
		
		printf("\n invalid coordintes");
		return;
	}
	printf("\nsector status report: ");
	printf("\n overload: %s", (grid[row][col] &(1<<1))? "overload":"normal");
	printf("\n mantainence: %s", (grid[row][col] &(1<<2))? "required":"not required");
	
	
	
}

void systemdiagnostics(int grid[ROWS][COLS]){
	int overloadcount = 0; int mantainencecount=0;
	
	for (int i = 0; i<ROWS; i++){
		for(int j=0; j<COLS; j++){
			 if(grid[i][j] & (1 << 1)){
				overloadcount++;
			} if(grid[i][j] & (1 << 2)){
				mantainencecount++;
			}
		}
	}
	
    printf("\n===== System Diagnostic Report =====\n");
    printf("\nTotal overloaded sectors: %d\n", overloadcount);
    printf("\nTotal sectors needing maintenance: %d\n",mantainencecount );
	
}




