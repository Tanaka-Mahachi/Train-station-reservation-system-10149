#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SEATS 10

struct Reservation {
    int seatNumber;
    char name[50];
    int age;
    char gender[10];
    int isBooked;
};

struct Reservation train[MAX_SEATS];

void initializeSeats();
void bookTicket();
void cancelTicket();
void viewReservations();

int main() {
    int choice;

    initializeSeats();

    while(1) {
        printf("\n--- Railway Reservation System ---\n");
        printf("1. Book Ticket\n");
        printf("2. Cancel Ticket\n");
        printf("3. View Reservations\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                bookTicket();
                break;
            case 2:
                cancelTicket();
                break;
            case 3:
                viewReservations();
                break;
            case 4:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

void initializeSeats() {
    for(int i=0; i<MAX_SEATS; i++) {
        train[i].isBooked = 0;
        train[i].seatNumber = i+1;
    }
}

void bookTicket() {
    int seatNum;
    printf("Enter seat number (1-%d): ", MAX_SEATS);
    scanf("%d", &seatNum);

    if(seatNum < 1 || seatNum > MAX_SEATS) {
        printf("Invalid seat number!\n");
        return;
    }

    if(train[seatNum-1].isBooked) {
        printf("Seat already booked!\n");
        return;
    }

    printf("Enter passenger name: ");
    scanf("%s", train[seatNum-1].name);
    printf("Enter age: ");
    scanf("%d", &train[seatNum-1].age);
    printf("Enter gender: ");
    scanf("%s", train[seatNum-1].gender);

    train[seatNum-1].isBooked = 1;
    printf("Seat %d booked successfully!\n", seatNum);
}

void cancelTicket() {
    int seatNum;
    printf("Enter seat number to cancel (1-%d): ", MAX_SEATS);
    scanf("%d", &seatNum);

    if(seatNum < 1 || seatNum > MAX_SEATS) {
        printf("Invalid seat number!\n");
        return;
    }

    if(!train[seatNum-1].isBooked) {
        printf("Seat is not booked!\n");
        return;
    }

    train[seatNum-1].isBooked = 0;
    printf("Seat %d has been canceled.\n", seatNum);
}
void viewReservations() {
    printf("\n--- Current Reservations ---\n");
    for(int i=0; i<MAX_SEATS; i++) {
        if(train[i].isBooked) {
            printf("Seat %d: %s, Age: %d, Gender: %s\n",
                   train[i].seatNumber,
                   train[i].name,
                   train[i].age,
                   train[i].gender);
        }
    }
}