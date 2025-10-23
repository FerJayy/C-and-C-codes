#include <stdio.h>

int main() {
    int marriedMen = 0, singleMen = 0, marriedWomen = 0, singleWomen = 0;
    int eligible;
    char name[100], sex, maritalStatus;
        int age;
    // Input data for 3 student records
    for (int i = 0; i < 100; i++) {
        // char name[100], sex, maritalStatus;
        // int age;
        
        printf("Enter student %d's name: ", i + 1);
        scanf("%s", name);
        
        printf("Enter student %d's sex (m/f): ", i + 1);
        scanf(" %c", &sex);
        
        printf("Enter student %d's age: ", i + 1);
        scanf("%d", &age);
        
        printf("Enter student %d's marital status (s/m): ", i + 1);
        scanf(" %c", &maritalStatus);

        // Analyze the student's data
        if (sex == 'm') {
            if (maritalStatus == 'm') {
                marriedMen++;
            } else if (age > 30) {
                eligible++;
                printf("Eligible Bachelor Over 30: %s, Age: %d\n", name, age);
            } else {
                singleMen++;
            }
        } else if (sex == 'f') {
            if (maritalStatus == 'm') {
                marriedWomen++;
            } else {
                singleWomen++;
            }
        }
    }

    // Print Summary Report
    printf("Summary Report:\n");
    printf("Married Men: %d\n", marriedMen);
    printf("Single Men: %d\n", singleMen);
    printf("Married Women: %d\n", marriedWomen);
    printf("Single Women: %d\n", singleWomen);

    // Print Eligible Bachelors Over 30 Count
    printf("\nEligible Bachelors Over 30 Count: %d\n", eligible);
    return 0;
}
