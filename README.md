# Train-station-reservation-system-10149
DSA project
Explanation

The program defines a struct Reservation to store passenger details:

seatNumber: The seat number.
name: Passenger's name.
age: Passenger's age.
gender: Passenger's gender.
isBooked: Status indicating if the seat is booked (1) or available (0).


An array train[MAX_SEATS] holds all seat reservations, with a maximum of 10 seats.



2. Functions:

initializeSeats(): Sets all seats as available (isBooked = 0) at the program start.
bookTicket(): Prompts the user to enter a seat number and passenger details, then books the seat if available.
cancelTicket(): Prompts for a seat number and cancels the booking if it exists.
viewReservations(): Displays all currently booked seats with passenger details.


3. Main Loop:

The program runs an infinite loop showing a menu:

Book Ticket
Cancel Ticket
View Reservations
Exit


Based on user input, corresponding functions are called.



Sample Output
          Copy
          Run
          --- Railway Reservation System ---
1. Book Ticket
2. Cancel Ticket
3. View Reservations
4. Exit
Enter your choice: 1
Enter seat number (1-10): 3
Enter passenger name: Alice
Enter age: 25
Enter gender: Female
Seat 3 booked successfully!
