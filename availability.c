
#include <stdio.h>
#include "railway.h"

void checkAvailability()
{
    printf("\n------ SEAT AVAILABILITY ------\n");

    printf("Total Seats     : %d\n", TOTAL_SEATS);
    printf("Available Seats : %d\n", availableSeats);
    printf("Booked Seats    : %d\n",
           TOTAL_SEATS - availableSeats);
}
