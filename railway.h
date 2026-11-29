#ifndef RAILWAY_H
#define RAILWAY_H

#define MAX 50
#define TOTAL_SEATS 50

struct Passenger
{
    int ticketID;
    char name[50];
    int age;
    char destination[50];
    int status;
};

extern struct Passenger p[MAX];
extern int count;
extern int availableSeats;

// Function declarations
void bookTicket();
void cancelTicket();
void checkAvailability();
void viewBookings();

#endif
