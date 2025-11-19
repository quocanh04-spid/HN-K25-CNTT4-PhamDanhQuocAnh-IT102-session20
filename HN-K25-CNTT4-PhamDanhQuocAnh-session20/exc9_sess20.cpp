#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int id;
    char name[50];
    float price;
} Dish;

void printMenu(Dish menu[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d. ID: %d, Name: %s, Price: %.2f\n", i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(Dish menu[], int *size) {
    if (*size >= MAX) {
        printf("Menu is full.\n");
        return;
    }

    int pos;
    printf("Enter position to insert (0 to %d): ", *size);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *size) {
        printf("Invalid position.\n");
        return;
    }

    Dish newDish;
    newDish.id = (*size > 0) ? menu[*size - 1].id + 1 : 1;

    printf("Enter dish name: ");
    fgets(newDish.name, sizeof(newDish.name), stdin);
    newDish.name[strcspn(newDish.name, "\n")] = '\0';

    printf("Enter price: ");
    scanf("%f", &newDish.price);
    getchar();

    for (int i = *size; i > pos; i--) {
        menu[i] = menu[i - 1];
    }

    menu[pos] = newDish;
    (*size)++;
}

void editDish(Dish menu[], int size) {
    int pos;
    printf("Enter position to edit (0 to %d): ", size - 1);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos >= size) {
        printf("Invalid position.\n");
        return;
    }

    printf("Enter new name: ");
    fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
    menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';

    printf("Enter new price: ");
    scanf("%f", &menu[pos].price);
    getchar();
}

void deleteDish(Dish menu[], int *size) {
    int pos;
    printf("Enter position to delete (0 to %d): ", *size - 1);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos >= *size) {
        printf("Invalid position.\n");
        return;
    }

    for (int i = pos; i < *size - 1; i++) {
        menu[i] = menu[i + 1];
    }

    (*size)--;
}

void sortMenu(Dish menu[], int size, int ascending) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if ((ascending && menu[i].price > menu[j].price) ||
                (!ascending && menu[i].price < menu[j].price)) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

void linearSearch(Dish menu[], int size, char *target) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(menu[i].name, target) == 0) {
            printf("Found at position %d: ID: %d, Name: %s, Price: %.2f\n", i, menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if (!found) printf("Dish not found.\n");
}

int compareByName(const void *a, const void *b) {
    return strcmp(((Dish *)a)->name, ((Dish *)b)->name);
}

void binarySearch(Dish menu[], int size, char *target) {
    qsort(menu, size, sizeof(Dish), compareByName);

    int left = 0, right = size - 1, found = 0;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, target);
        if (cmp == 0) {
            printf("Found at position %d: ID: %d, Name: %s, Price: %.2f\n", mid, menu[mid].id, menu[mid].name, menu[mid].price);
            found = 1;
            break;
        } else if (cmp < 0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (!found) printf("Dish not found.\n");
}

int main() {
    Dish menu[MAX] = {
        {1, "Pho", 30000},
        {2, "Bun Cha", 35000},
        {3, "Com Tam", 40000},
        {4, "Banh Mi", 20000},
        {5, "Hu Tieu", 45000}
    };
    int size = 5;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Print menu\n");
        printf("2. Insert dish at position\n");
        printf("3. Edit dish at position\n");
        printf("4. Delete dish at position\n");
        printf("5. Sort dishes\n");
        printf("6. Search dish by name\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                printMenu(menu, size);
                break;
            case 2:
                insertDish(menu, &size);
                break;
            case 3:
                editDish(menu, size);
                break;
            case 4:
                deleteDish(menu, &size);
                break;
            case 5: {
                char subChoice;
                printf("a. Sort descending by price\n");
                printf("b. Sort ascending by price\n");
                printf("Enter your choice: ");
                scanf("%c", &subChoice);
                getchar();
                if (subChoice == 'a') sortMenu(menu, size, 0);
                else if (subChoice == 'b') sortMenu(menu, size, 1);
                else printf("Invalid choice.\n");
                break;
            }
            case 6: {
                char subChoice;
                char target[50];
                printf("Enter dish name to search: ");
                fgets(target, sizeof(target), stdin);
                target[strcspn(target, "\n")] = '\0';

                printf("a. Linear search\n");
                printf("b. Binary search\n");
                printf("Enter your choice: ");
                scanf("%c", &subChoice);
                getchar();

                if (subChoice == 'a') linearSearch(menu, size, target);
                else if (subChoice == 'b') binarySearch(menu, size, target);
                else printf("Invalid choice.\n");
                break;
            }
            case 7:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 7);

    return 0;
}
