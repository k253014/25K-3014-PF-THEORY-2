#include <stdio.h>

void strcopy(char str1[], char str2[]) {
    char n;int i=0;
    do {
        str1[i] = str2[i];
        i++;
    } while(n != '\0');
}

void AddBook(int isbns[], char titles[][50], int quantities[] ,float prices[]) {
    int bookNumber,quantity, i; char bookName[100];float price;
    printf("Enter Book Name:");
    scanf(" %[^\n]",bookName);
    printf("Enter Price:");
    scanf("%f",&price);
    printf("Enter Quantity:");
    scanf("%d",&quantity);
    printf("Enter Book Number:");
    scanf("%d",&bookNumber);

    for ( i = 0; i < 100; i++) {
        if (isbns[i] == 0) {
            isbns[i] = bookNumber;
            strcopy(titles[i],bookName);
            prices[i] = price;
            quantities[i] = quantity;
            break;
        }
        if ((i == 99) && (isbns[i] !=0)) {
            printf("Book Store is Full!\n");
            break;
        }
    }
    printf("New book added!\n");
}
void ProcessSale(int isbns[], int quantities[]) {
    int isbn, quantity, i;
    printf("Enter Book Number:");
    scanf("%d",&isbn);
    printf("Enter Quantity sold:");
    scanf("%d",&quantity);

    for ( i = 0; i < 100; i++) {
        if (isbn == isbns[i]) {
            quantities[i] -= quantity;

            if (quantities[i] <= 0) {
                printf("Warning, out of stock for ISBN:%d\n",isbn);
            }
            printf("Sale Processed!\n");
            break;
        }

    }

}
void GenerateLowStockReport(int quantities[], int isbns[],char titles[][50], float prices[] ) {
    printf("=================[ Low Stock Report ]================\n");
    int i;
    for ( i = 0; i < 100; i++) {
        if ((quantities[i] < 5) && (isbns[i] != 0)) {
            printf("ISBN:         %d\n", isbns[i]);
            printf("Book Title:   %s\n", titles[i]);
            printf("Quantity:     %d\n", quantities[i]);
            printf("Price:        %.2f\n", prices[i]);

        }
    }
}

int main(void) {
    int isbns[100] ={0};
    char titles[100][50] = {""};
    float prices[100] ={0};
    int quantities[100] ={0};
    int inp;
        printf("===============[ LIBERTY BOOKS ]================\n");
    do {
        printf("=================[ Main Menu ]================\n");
        printf("1. Add Book\n");
        printf("2. Process Sale\n");
        printf("3. Generate Low Stock Report\n");
        printf("4. Exit\n");
        scanf("%d",&inp);

        switch (inp) {
            case 1:
                AddBook(isbns, titles, quantities, prices);
                break;
            case 2:
                ProcessSale(isbns, quantities);
                break;
            case 3:
                GenerateLowStockReport(quantities, isbns, titles, prices);
                break;
            case 4:
                printf("Program Closed!\n");
                return 0;
        }
    }while (inp != 4);
    return 0;
}