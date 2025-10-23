#include <stdio.h>
#include <string.h>

struct data {
    int id;
    char nama[1001];
    char message[1001];
};

int main() {
    FILE *data;
    int n;
    struct data record[1001];
    data = fopen("data_in.txt", "r");

    if (data == NULL) {
        fprintf(stderr, "Error opening the file.\n");
        return 1;
    }

    for (int i = 0; i < 9; i++) {
        fscanf(data, "%d#%[^#]#%[^\n]\n", &record[i].id, record[i].nama, record[i].message);
    }

    fclose(data);

    printf("#id\tName\t\tMessage\n");
    printf("--------------------------------\n");

    for (int i = 0; i < 9; i++) {
        printf("%d\t%s\t\t%s\n", record[i].id, record[i].nama, record[i].message);
    }

    printf("\nLast #id: %d\n\n", record[8].id);

    int j = 1, h = 0;

    do {
        puts("Menu");
        puts("========");
        printf("1. Add Message\n");
        printf("2. Delete Message\n");
        printf("3. Search message by name\n");
        printf("4. Sort list by name\n");
        printf("5. Save and Exit\n");
        printf("Choose menu: ");
        scanf("%d", &n);
        getchar(); // Consume newline character

        switch (n) {
            case 1:
                do {
                    printf("Input name[max 20 char]: ");
                    scanf("%s", record[8 + j].nama);
                    getchar(); // Consume newline character
                } while (strlen(record[8 + j].nama) > 20);

                do {
                    printf("Input message[max 50 char]: ");
                    scanf("%[^\n]", record[8 + j].message);
                    getchar(); // Consume newline character
                    printf("Success adding message!\n");
                } while (strlen(record[8 + j].message) > 50);

                for (int i = 0; i < 9 + j; i++) {
                    if (i > 8 + h) {
                        record[i].id = 1 + i;
                    }
                    printf("%d\t%s\t\t%s\n", record[i].id, record[i].nama, record[i].message);
                }

                printf("\nLast #id: %d\n\n", record[j + 8].id);
                j++;
                h++;
                break;

            case 2:
                int j = 1;
                int deleteId;
                do {
                    printf("Input message #id: ");
                    scanf("%d", &deleteId);
                } while (deleteId < 1 || deleteId > record[8 + j].id);

                // Logic to delete the record with the specified id
                int indexToDelete = -1;
                for (int i = 0; i < 9 + j; i++) {
                    if (record[i].id == deleteId) {
                        indexToDelete = i;
                        break;
                    }
                }
                j++;
                if (indexToDelete != -1) {
                    for (int i = indexToDelete; i < 8 + j; i++) {
                        record[i] = record[i + 1];
                    }
                    printf("Message with #id %d deleted successfully.\n", deleteId);
                    j--;
                    h--;
                } else {
                    printf("Message with #id %d not found.\n", deleteId);
                }
                break;

            // Add cases for other menu options (3, 4, and 5) as needed

            case 5:
                printf("Saving and exiting...\n");
                break;

            default:
                printf("Invalid choice. Please choose a valid menu option.\n");
        }
    } while (n != 5);

    return 0;
}
