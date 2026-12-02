
#include <stdio.h>
#include "railway.h"

void cancelTicket()
{
    int id, i;

    printf("\nEnter Ticket ID to cancel: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (p[i].ticketID == id && p[i].status == 1)
        {
            p[i].status = 0;
            availableSeats++;

            printf("\nTicket cancelled successfully!\n");
            return;
        }
    }

    printf("\nInvalid Ticket ID or already cancelled!\n");
}

