#include <stdio.h>

#define SET_BIT(data,pos) ((data) |= (1U << (pos)))

int main()
{
    unsigned int data;
    int pos;

    printf("Enter bit position: ");
    scanf("%d", &pos);
    printf("Enter the data:");
    scanf("%d",&data);

    SET_BIT(data, pos);

    printf("Data = %u\n", data);

    return 0;
}
