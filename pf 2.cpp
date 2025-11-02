#include<stdio.h>
#include<string.h>
int code[4]={1,2,3,4};
int quantity[4]={10,20,15,30};
int price[4]={45,60,30,100};
char name[25];
int cnic;
int cartcode[10], cartqty[10], cartcount=0;
float total=0, discount=0, finalbill=0;
void customerinfo();
void displayinventory();
void additemtocart();
void displaybill();
void showinvoice();




int main(){

	int choice;
	
	do{
	
	printf("\nsuper market management system: ");
	printf("\n1. customer information");
	printf("\n2. display inventory");
	printf("\n3. add item to cart");
	printf("\n4. display total bill");
	printf("\n5. show invoice");
	printf("\n6. end system");
	printf("\n go one by one");
	printf("\nenter: ");
	scanf("%d", &choice);
	
	switch(choice){
		case 1: customerinfo();
		break;
		
		case 2: displayinventory();
		break;
		
		case 3: additemtocart();
		break;
		
		case 4: displaybill();
		break;
		
		case 5: showinvoice();
		break;
		
		case 6:
			printf("exiting the supermarket");
			break;
	}
	
		
	} while(choice!=6);
	
	
	
	return 0;
}

void customerinfo(){

	
	printf("\n enter your info: ");
	printf("\n enter your name: ");
	scanf("%s", name);
	printf("\n enter your cnic: ");
	scanf("%d", cnic);
	
}

void displayinventory(){
	for(int i = 0; i < 4; i++){
		printf(" \ncode of item:%d", code[i]);
		printf(" \nquantity of item:%d", quantity[i]);
		printf(" \nprice of item:%d", price[i]);
	}
	
}

void additemtocart(){
	int itemcode, itemquan;
	
	printf("\nenter item code:");
		scanf("%d", &itemcode);
	
	for(int i = 0; i<4; i++){
		
		
		if(code[i] == itemcode){
			printf("enter quantity");
			scanf("%d", &itemquan);
			if (quantity[i]>= itemquan){
				printf("\n item successfully added to your cart.");
				quantity[i] -= itemquan;
				cartcode[cartcount] = code[i];
				cartqty[cartcount]=itemquan;
				cartcount++;
			} else{
				printf("\nlow stock");
			}
		} else {
			printf("\nthis item is not present in our inventory");
			
		}
		
	}
	
}

void displaybill(){
	 total=0;
	 discount=0;
	 finalbill=0;
	 char ans[20], promo[20];
	
	for(int i=0; i<cartcount; i++){
		int index=cartcode[i]-1;
		total += price[index]*cartqty[i];
		
	}
	printf("\ntotal bill after discount: %.25", total);
	printf("\n do you have a promo code (yes/no):");
	scanf("%s", ans);
	
	if(strcmp(ans,"yes")==0){
		printf("\nenter your promocode");
		scanf("%s", promo);
		if(strcmp(promo,"Eid25")==0){
			finalbill= total - total*0.25;
			discount=total*0.25;
			
		}else{
			printf("\ninvalid promo code");
		}
	} else {
		printf("\n alright your bill is");
		
	}
	
	printf("\n Total bill: ");
	printf("\n bill with discount: %.2f ", finalbill);
	printf("\nbill withoutdiscount: %.2f", total);
	printf("\ndiscount applied: %.2f", discount);
	
}

void showinvoice(){
	printf("\n----------SUPERMARKET INVOICE---------");
	printf("\ncustomer name: %s", name);
	printf("\ncustomercnic: %d", cnic);
	
	 for (int i = 0; i < cartcount; i++) {
        int code = cartcode[i] - 1;
        float itemtotal = price[code] * cartqty[i];
        printf("%03d\t%d\t%d\t%.2f\n", cartcode[i], cartqty[i], price[code], itemtotal);
    }
    printf("\nTotal (no discount): %.2f\n", total);
    printf("\nDiscount: %.2f\n", discount);
    printf("\nFinal Amount: %.2f\n", finalbill);
    printf("\nThank you for shopping with us!\n\n");
    
	
	
	
}


