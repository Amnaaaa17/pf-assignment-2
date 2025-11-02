#include<stdio.h>

#define MAX 5

int push(int stack[], int top, int maxsize);
int pop(int stack[], int top);
void peek(int stack[], int top);
void display(int stack[], int top);

int main(){
	int stack[MAX];
	int top= -1;
	int choice;
	
		do{
		
		printf("\n------STACK MENU-----");
		printf("\n1. push");
		printf("\n2. pop");
		printf("\n3. peek");
		printf("\n4. display");
		printf("\n5. exit");
		printf("\nenter your choice: ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1: 
		    	top = push(stack, top, MAX);
		    	break;
			
			case 2: 
			    top = pop(stack, top);
		    	break;
			
			case 3: 
			    peek(stack,top);
			    break;
			
			case 4: 
		    	display(stack,top);
		    	break;
			
			case 5:
				printf("\nexiting the system");
				break;
		}
		
		
		
		
	}while(choice !=5);
	
	
	
	return 0;
}

int push(int stack[], int top, int maxsize){
	int value;
	if(top == maxsize-1){
		printf("stack overflow cannot push more elements");
	} else {
		printf("\nenter value to push: ");
		scanf("%d", &value);
		top++;
		stack[top]=value;
		printf("\n pushed successfully");
	}
	return top;
	
	
}

int pop(int stack[], int top){
	if(top == -1){
		printf("\nno elemnets to pop");
	} else {
		printf("\n popped successfully");
		top--;
	}
	return top;
}

void peek(int stack[], int top){
	if(top== -1){
		printf("\n stack is empty");
	} else {
		printf("\n top element is: %d", stack[top]);
	}

}
void display(int stack[], int top){
	if(top== -1){
		printf("\nstack is empty");
	} else {
		printf("\nstack elements are: ");
		for(int i = top; i>=0; i--){
			printf("\n%d", stack[i]);
		}
	}
}


