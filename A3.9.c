#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};

void read(struct book b)
{
    printf("Enter book ID: ");
    scanf("%d", &b.id);

    printf("Enter book name: ");
    scanf("%s", b.name);

    printf("Enter book price: ");
    scanf("%f", &b.price);

    printf("\nBook Information:\n");
    printf("Book ID = %d\n", b.id);
    printf("Book Name = %s\n", b.name);
    printf("Book Price = %.2f\n", b.price);
}

int main()
{
    struct book b;

    read(b);

    return 0;
}