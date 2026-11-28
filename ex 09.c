#include <stdio.h>

struct Patient
{
    int id, age;
    char name[30], disease[30];
    float fee;
};

int main()
{
    struct Patient p[100];
    int n, i;
    float total = 0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of patients!\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Patient %d (ID name age disease fee): ", i + 1);

        scanf("%d %29s %d %29s %f",
              &p[i].id,
              p[i].name,
              &p[i].age,
              p[i].disease,
              &p[i].fee);

        total += p[i].fee;
    }

    printf("\nID   Name   Age   Disease   Fee\n");

    for (i = 0; i < n; i++)
    {
        printf("%-4d %-6s %-5d %-10s %.2f\n",
               p[i].id, p[i].name,
               p[i].age, p[i].disease, p[i].fee);
    }

    printf("\nTotal consultation fees collected = Tk %.2f\n", total);

    return 0;
}
