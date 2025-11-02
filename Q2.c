#include<stdio.h>
#include<string.h>

char name[50];
char ch, promo;
float discount, final_bill;
int choice;
int i, code, prod_quant[5], price_cart[5], total_bill=0, found=0;
long long int cnic;
int prod[] = {001, 002, 003, 004};
int quantity[] = {50, 10, 20, 8};
int price[] = {100, 200, 300, 150};

void cusinfo();
void inventory();
void cart();
void bill();
void invoice();

int main(){
	
	printf(".....SUPERMARKET.....\n\n");
	
	do{
		
		printf("\n1.Customer info.\n");
		printf("2.Display inventory.\n");
		printf("3.Add item to cart.\n");
		printf("4.Display bill.\n");
		printf("5.Show invoice.\n");
		printf("6.Exit system.\n");
		scanf("%d", &choice);
		
		if(choice == 6){
			break;
		}
		
		switch(choice){
			case 1:
				cusinfo();
				break;
			case 2:
				inventory();
				break;
			case 3:
				cart();
				break;
			case 4:
				bill();
				break;
			case 5:
				invoice();
				break;
			case 6:
				break;
			default:
				printf("Invalid choice.\n");
		}
		printf("Do you want to continue? (Y/N)\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');
	
	return 0;
}

void cusinfo(){
	
	while(getchar() != '\n');
	printf("Enter your name: \n");
	fgets(name, 50, stdin);
	name[strcspn(name, "\n")] = '\0';
	
	printf("Enter your CNIC number: \n");
	scanf("%lld", &cnic);
}

void inventory(){
	
	for(i=0; i<4; i++){
		printf("\nProduct code: %03d\n", prod[i]);
		printf("Quantity in stock: %d\n", quantity[i]);
		printf("Price per product: %d\n\n", price[i]);
	}
}

void cart(){
		
		found = 0;
		printf("Which item you want to add in your cart?\n");
		printf("Enter the Product code: \n");
		scanf("%d", &code);
						
		for(i=0; i<4; i++){
			
			if(code == prod[i]){
				found = 1;
				printf("Enter quantity for the product: \n");
				scanf("%d", &prod_quant[i]);
				
				if(prod_quant[i] <= quantity[i]){
					price_cart[i] = prod_quant[i] * price[i];
					quantity[i] = quantity[i] - prod_quant[i];
					break;
				}
				else{
					printf("Not enough quantity!!\n");
				}
			}	
		}
		if(!found){
			printf("Product code not found!!\n");
		}
}

void bill(){
	
	total_bill = 0;
	for(i=0; i<4; i++){
		total_bill = total_bill + price_cart[i];
	}
	
	printf("Your Total bill is: %d\n", total_bill);
	printf("We are offering a promocode of Eid2025!\n");
	printf("Do you have the promocode?(Y/N)\n");
	scanf(" %c", &promo);
	
	if(promo == 'y' || promo == 'Y'){
		discount = 0.25 * total_bill;
		final_bill = total_bill - discount;
	}	
}

void invoice(){

	printf("\nCustomer name: %s\n", name);
	printf("Customer CNIC: %lld\n", cnic);
	printf("Total Bill: %d\n", total_bill);
	
	if(promo == 'y' || promo == 'Y'){
		printf("Bill after discount: %.2f\n", final_bill);
	}
}
