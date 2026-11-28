#include <stdio.h>

#define MAX 100

int main() {
    int ids[MAX], quantities[MAX];
    char names[MAX][50];
    float prices[MAX];

    int count = 0;
    int choice, id, pos, newQty;

    while (1) {
        printf("\n===== PRODUCT INVENTORY SYSTEM =====\n");
        printf("1. Add Product\n");
        printf("2. Search Product\n");
        printf("3. Display Products\n");
        printf("4. Update Quantity\n");
        printf("5. Exit\n");

        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count == MAX) {
                    printf("\nInventory is full!\n");
                }
                else {
                    printf("Enter Product ID: ");
                    scanf("%d", &ids[count]);

                    printf("Enter Product Name: ");
                    scanf(" %49[^\n]", names[count]);

                    printf("Enter Product Price: ");
                    scanf("%f", &prices[count]);

                    printf("Enter Product Quantity: ");
                    scanf("%d", &quantities[count]);

                    count++;

                    printf("\nProduct added successfully!\n");
                }
                break;

            case 2:
                if (count == 0) {
                    printf("\nInventory is empty!\n");
                }
                else {
                    printf("Enter Product ID to search: ");
                    scanf("%d", &id);

                    pos = -1;

                    for (int i = 0; i < count; i++) {
                        if (ids[i] == id) {
                            pos = i;
                            break;
                        }
                    }

                    if (pos == -1) {
                        printf("\nProduct not found!\n");
                    }
                    else {
                        printf("\nProduct Found!\n");
                        printf("-------------------------\n");
                        printf("ID       : %d\n", ids[pos]);
                        printf("Name     : %s\n", names[pos]);
                        printf("Price    : %.2f\n", prices[pos]);
                        printf("Quantity : %d\n", quantities[pos]);
                        printf("-------------------------\n");
                    }
                }
                break;

            case 3:
                if (count == 0) {
                    printf("\nInventory is empty!\n");
                }
                else {
                    printf("\nID\tName\t\tPrice\tQuantity\n");
                    printf("------------------------------------------\n");

                    for (int i = 0; i < count; i++) {
                        printf("%d\t%-15s\t%.2f\t%d\n",
                               ids[i], names[i],
                               prices[i], quantities[i]);
                    }
                }
                break;

            case 4:
                if (count == 0) {
                    printf("\nInventory is empty!\n");
                }
                else {
                    printf("Enter Product ID to update: ");
                    scanf("%d", &id);

                    pos = -1;

                    for (int i = 0; i < count; i++) {
                        if (ids[i] == id) {
                            pos = i;
                            break;
                        }
                    }

                    if (pos == -1) {
                        printf("\nProduct not found!\n");
                    }
                    else {
                        printf("Current Quantity: %d\n",
                               quantities[pos]);

                        printf("Enter New Quantity: ");
                        scanf("%d", &newQty);

                        quantities[pos] = newQty;

                        printf("\nQuantity updated successfully!\n");
                    }
                }
                break;

            case 5:
                printf("\nThank you for using the system!\n");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}