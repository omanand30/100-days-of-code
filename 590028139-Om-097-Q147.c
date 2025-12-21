#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    FILE *fp;
    struct Employee e[3];   
    int i;

    fp = fopen("employees.dat", "wb");   
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        printf("Enter name, ID, salary of employee %d:\n", i + 1);
        scanf("%s %d %f", e[i].name, &e[i].id, &e[i].salary);
    }

    fwrite(e, sizeof(struct Employee), 3, fp);
    fclose(fp);

    fp = fopen("employees.dat", "rb");   // binary read
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    printf("\n--- Reading Employee Data from File ---\n");

    fread(e, sizeof(struct Employee), 3, fp);
    fclose(fp);

    for (i = 0; i < 3; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Name: %s\n", e[i].name);
        printf("ID: %d\n", e[i].id);
        printf("Salary: %.2f\n", e[i].salary);
    }

    return 0;
}