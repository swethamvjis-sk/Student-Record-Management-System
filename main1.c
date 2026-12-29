
#include <stdio.h>
#include <string.h>

struct info {
    char name[100];
    int roll;
    char dept[100];
};

int main() {

    int n, choice;
    char ch;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("Invalid number of students!");
        return 0;
    }

    struct info pr[n];

    // Getting student details
    for(int i = 0; i < n; i++) {

        printf("\nEnter student %d details:\n", i+1);

        printf("Enter your name: ");
        scanf(" %[^\n]", pr[i].name);

        printf("Enter your roll number: ");
        scanf("%d", &pr[i].roll);

        printf("Enter your department: ");
        scanf(" %[^\n]", pr[i].dept);
    }

    do {

        printf("\n\n===== STUDENT RECORD MANAGEMENT SYSTEM =====\n");
        printf("1. Search Student\n");
        printf("2. Display All Students\n");
        printf("3. Count Department Students\n");
        printf("4. Update Student Name\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if(choice == 1) {

            char namee[100];
            int found = 0;

            printf("Enter the name to be searched: ");
            scanf(" %[^\n]", namee);

            for(int i = 0; i < n; i++) {

                if(strcmp(pr[i].name, namee) == 0) {

                    printf("\nStudent Found!\n");
                    printf("Name: %s\n", pr[i].name);
                    printf("Roll: %d\n", pr[i].roll);
                    printf("Department: %s\n", pr[i].dept);

                    found = 1;
                }
            }

            if(found == 0) {
                printf("Student not found!");
            }
        }

        else if(choice == 2) {

            printf("\n===== ALL STUDENT RECORDS =====\n");

            for(int i = 0; i < n; i++) {

                printf("\nName: %s", pr[i].name);
                printf("\nRoll: %d", pr[i].roll);
                printf("\nDepartment: %s\n", pr[i].dept);
            }
        }

        else if(choice == 3) {

            char dep[100];
            int count = 0;

            printf("Enter the department: ");
            scanf(" %[^\n]", dep);

            for(int i = 0; i < n; i++) {

                if(strcmp(pr[i].dept, dep) == 0) {
                    count++;
                }
            }

            if(count == 0) {
                printf("No students in %s department!", dep);
            }

            else {
                printf("Number of students in %s department is %d", dep, count);
            }
        }

        else if(choice == 4) {

            char na[100];
            int found = 0;

            printf("Enter the name to be updated: ");
            scanf(" %[^\n]", na);

            for(int i = 0; i < n; i++) {

                if(strcmp(na, pr[i].name) == 0) {

                    printf("Enter the new name: ");
                    scanf(" %[^\n]", pr[i].name);

                    printf("Name updated successfully!\n");

                    found = 1;
                }
            }

            if(found == 0) {
                printf("Student not found!");
            }
        }

        else if(choice == 5) {

            printf("Thanks for using our system!\n");
            return 0;
        }

        else {

            printf("INVALID CHOICE!");
        }

        printf("\n\nDo you want to continue (y/n): ");
        scanf(" %c", &ch);

    } while(ch == 'y' || ch == 'Y');

    printf("\nThank you for using our system!");

    return 0;
}
