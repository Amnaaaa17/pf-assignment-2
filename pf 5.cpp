#include<stdio.h>
#include<string.h>

void encodemessage(char message[]);
void decodemessage(char message[]);

int main(){
	char message[100];
	int choice;
	
	do{
		printf("\n TCS message tool");
		printf("\n 1. encode message");
		printf("\n 2. decode message");
		printf("\n 3. exit");
		printf("\n enter your choice: ");
		scanf("%d", &choice);
		getchar();
		
		switch(choice){
			
			case 1:
				printf("\n enter a message to encode: ");
				fgets(message, sizeof(message), stdin);
                message[strcspn(message, "\n")] = '\0';
				encodemessage(message);
				printf("\nencoded message: %s", message);
				break;
				
			case 2:
				printf("\n enter a message to decode: ");
				fgets(message, sizeof(message), stdin);
                message[strcspn(message, "\n")] = '\0';
				decodemessage(message);
				printf("\ndecoded message: %s", message);
				break;
			
			case 3:
				printf("\n exiting system....");
				break;
			
			default:
				printf("\n invalide input");
				break;
				
		}
		
	} while(choice!=3);
	
	return 0;
}

void encodemessage(char message[]){
	int len = strlen(message);
	char temp;
	
	for (int i = 0; i< len/2; i++){
		temp = message[i];
		message[i]=message[len-i-1];
		message[len-i-1]=temp;
	}
	
	for(int i = 0; i<len; i++){
		message[i] ^= (1<<1);
		message[i] ^= (1<<4);
	}
}

void decodemessage(char message[]){
	int len = strlen(message);
	char temp;
	
	for(int i = 0; i<len; i++){
	message[i] ^= (1<<1);
	message[i] ^= (1<<4);
	}
	for (int i = 0; i< len/2; i++){
	temp = message[i];
	message[i]=message[len-i-1];
	message[len-i-1]=temp;
	}
}
