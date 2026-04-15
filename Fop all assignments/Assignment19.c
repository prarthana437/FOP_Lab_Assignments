#include <stdio.h>
#include <string.h>

struct EMPLOYEE {
    char name[50];
    char designation[50];
    char gender;   // M/F
    int day, month, year;  // Date of Joining
    float salary;
};

// a) Total employees
void totalEmployees(int n) {
    printf("\nTotal number of employees = %d\n", n);
}

// b) Count male and female employees
void countGender(struct EMPLOYEE e[], int n) {
    int male = 0, female = 0;

    for(int i = 0; i < n; i++) {
        if(e[i].gender == 'M' || e[i].gender == 'm')
            male++;
        else if(e[i].gender == 'F' || e[i].gender == 'f')
            female++;
    }

    printf("Male Employees = %d\n", male);
    printf("Female Employees = %d\n", female);
}

// c) Employees with salary > 10000
void highSalary(struct EMPLOYEE e[], int n) {
    printf("\nEmployees with salary > 10000:\n");

    for(int i = 0; i < n; i++) {
        if(e[i].salary > 10000) {
            printf("Name: %s | Salary: %.2f\n", e[i].name, e[i].salary);
        }
    }
}

// d) Employees with designation "Asst Manager"
void asstManager(struct EMPLOYEE e[], int n) {
    printf("\nEmployees with designation 'Asst Manager':\n");

    for(int i = 0; i < n; i++) {
        if(strcmp(e[i].designation, "Asst Manager") == 0) {
            printf("Name: %s\n", e[i].name);
        }
    }
}

int main() {
    int n;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct EMPLOYEE e[n];

    // Input
    for(int i = 0; i < n; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);

        getchar(); // clear buffer

        printf("Name: ");
        fgets(e[i].name, sizeof(e[i].name), stdin);
        e[i].name[strcspn(e[i].name, "\n")] = '\0';

        printf("Designation: ");
        fgets(e[i].designation, sizeof(e[i].designation), stdin);
        e[i].designation[strcspn(e[i].designation, "\n")] = '\0';

        printf("Gender (M/F): ");
        scanf(" %c", &e[i].gender);

        printf("Date of Joining (dd mm yyyy): ");
        scanf("%d %d %d", &e[i].day, &e[i].month, &e[i].year);

        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    // Function calls
    totalEmployees(n);
    countGender(e, n);
    highSalary(e, n);
    asstManager(e, n);

    return 0;
}