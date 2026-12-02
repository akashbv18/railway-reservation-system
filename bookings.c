#include <stdio.h>
#include "railway.h"

void viewBookings()
{
    int i, found = 0;

    printf("\n------ BOOKING DETAILS ------\n");

    for (i = 0; i < count; i++)
    {
        if (p[i].status == 1)
        {
            printf("\nTicket ID   : %d", p[i].ticketID);
            printf("\nName        : %s", p[i].name);
            printf("\nAge         : %d", p[i].age);
            printf("\nDestination : %s\n",
                   p[i].destination);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("\nNo active bookings found!\n");
    }
}
