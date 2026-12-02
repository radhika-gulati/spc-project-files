#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int salary[3]; // Array within structure (3 months salary)
};

int main() {
    struct Employee emp[5] = { // Array of structure
        {1, "Neha", {30000, 31000, 32000}},
        {2, "Rohan", {28000, 28500, 29000}},
        {3, "Karan", {35000, 35500, 36000}},
        {4, "Simran", {40000, 41000, 42000}},
        {5, "Aman", {25000, 26000, 26500}}
    };

    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %-6s | Salaries: %d, %d, %d\n",
               emp[i].id, emp[i].name, emp[i].salary[0], emp[i].salary[1], emp[i].salary[2]);
    }
    return 0;
}