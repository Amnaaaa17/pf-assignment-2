#include<stdio.h>

int addnewbook(int isbns[], char titles[][50], float prices[], int quantities[], int bookcount);
void processsale(int isbns[], int quantities[], int bookcount);
void lowstockreport(int isbns[], char titles[][50], float prices[], int quantities[], int bookcount);


int main (){
	int isbns[100];
	char titles[100][50];
	float prices[100];
	int quantities[100];
	int bookcount = 0;
	int choice;
	
	do {
		printf("\n welcome to liberty book management system");
		printf("\n1. add a new book");
		printf("\n2. process a sale");
		printf("\n3. generate a low stock report");
		printf("\n4. end ");
		printf("\n enter your choice");
		scanf("%d", &choice);
		
			 switch(choice) {
            case 1:
                bookcount = addnewbook(isbns, titles, prices, quantities, bookcount);
                break;
            case 2:
                processsale(isbns, quantities, bookcount);
                break;
            case 3:
                lowstockreport(isbns, titles, prices, quantities, bookcount);
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
		}
		
		
	}while ( choice != 4);
	
	return 0;
	
}


int addnewbook(int isbns[], char titles[][50], float prices[], int quantities[], int bookcount){
	int newisbn, duplicate;
	
	printf("\n enter new isbn: ");
	scanf("%d", &newisbn);
	
	for (int i = 0; i< bookcount; i++){
		if (isbns[i] == newisbn){
			printf("\n duplicate found");
			return bookcount;
		}
	}
	
	isbns[bookcount]==newisbn;
	printf("\nenter title ");
	scanf("%[^\n]", &titles[bookcount]);
	printf("\n enter price: ");
	scanf("%f", &prices[bookcount]);
	printf("\n enter quantity");
	scanf("%d", &quantities[bookcount]);
	
	printf("\n book added succesfully\n");
	bookcount++;
	return bookcount;
	
	
}

void processsale(int isbns[], int quantities[], int bookcount){
	int searchisbn, copies, found;
	
	printf("\n enter isbn number of book sold");
	scanf("%d", &searchisbn);
	
	for(int i = 0; i < bookcount; i++){
		if (isbns[i]=searchisbn){
			found = 1;
			printf("\nenter number of copies sold: ");
			scanf("%d", &copies);
			
			if(quantities[i] >= copies){
				quantities[i] -= copies;
				
				printf("\n book sold succesfully");
				printf("\n remaining quantity: %d", quantities[i]);
				
			} else{
				printf("\nnot enough stock available");
			}
			break;
		}
	}
	if (!found){
		printf("\n book not found.");
	}
	
}


void lowstockreport(int isbns[], char titles[][50], float prices[], int quantities[], int bookcount){
	printf("=== low stock books: ===");
	for(int i = 0; i< bookcount; i++){
		if(quantities[i]<5){
			printf("ISBN: %d | Title: %s | Price: %.2f | Quantity: %d\n",
                   isbns[i], titles[i], prices[i], quantities[i]);
		}
	}


}

