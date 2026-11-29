
#include <stdio.h>
#include "railway.h"

void bookTicket()
{
    if (availableSeats == 0)
    {
        printf("\nNo seats available!\n");
        return;
    }

    p[count].ticketID = count + 101;

    printf("\nEnter passenger name: ");
    scanf(" %49[^\n]", p[count].name);

    printf("Enter age: ");
    scanf("%d", &p[count].age);

    printf("Enter destination: ");
    scanf(" %49[^\n]", p[count].destination);

    p[count].status = 1;

    printf("\nTicket booked successfully!");
    printf("\nTicket ID: %d\n", p[count].ticketID);

    count++;
    availableSeats--;
}

