
#include <stdio.h>
#include "railway.h"

// Global variables
struct Passenger p[MAX];

int count = 0;
int availableSeats = TOTAL_SEATS;

int main()
{
    int choice;

    do
    {
        printf("\n==============================");
        printf("\n   RAILWAY RESERVATION SYSTEM");
        printf("\n==============================");

        printf("\n1. Book Ticket");
        printf("\n2. Cancel Ticket");
        printf("\n3. Check Availability");
        printf("\n4. View Bookings");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                bookTicket();
                break;

            case 2:
                cancelTicket();
                break;

            case 3:
                checkAvailability();
                break;

            case 4:
                viewBookings();
                break;

            case 5:
                printf("\nThank you for using Railway Reservation System!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}

