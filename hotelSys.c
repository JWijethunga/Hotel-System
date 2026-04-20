#include <stdio.h>
	//defining the rooms in hotel
struct Room { 
    int roomNumber;
    char type[4];
    float price;
    int isOccupied;
    int numDays;
    char guestName[50]; 
    char guestID[20];    };

void checkIn(struct Room rooms[], int size);
void checkOut(struct Room rooms[], int size);
void checkAvailability(struct Room rooms[], int total);
void hotelSetup();

#define PRICE_SGL 50.0
#define PRICE_DBL 85.0
#define PRICE_TPL 120.0
#define TOTAL_ROOMS 6


int main() {
int choice;




//Predefining rooms in hotel
struct Room defaults[TOTAL_ROOMS] = {
        {101, "SGL", PRICE_SGL, 0, 0}, {102, "SGL", PRICE_SGL, 0, 0},
        {201, "DBL", PRICE_DBL, 0, 0}, {202, "DBL", PRICE_DBL, 0, 0},
        {301, "TPL", PRICE_TPL, 0, 0}, {302, "TPL", PRICE_TPL, 0, 0}
    };
//menu 
    while(1) {
        printf("\n--- HOTEL MANAGEMENT MENU ---");
        printf("\n1. Check-In");
        printf("\n2. Check-Out (Billing)");
        printf("\n3. Room Availability");
        printf("\n4. POS (Add Extra Charges)");
        printf("\n5. Exit");
        printf("\n6. Hotel Setup");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: checkIn(defaults, TOTAL_ROOMS); break;
            case 2: checkOut(defaults,TOTAL_ROOMS); break;
            case 3: checkAvailability(defaults,TOTAL_ROOMS); break;
            case 4: printf("\nPOS Feature coming next step!\n"); break; // to add resturent,spa and etc to room ,will impliment it later
            case 5: return 0;
            case 6: hotelSetup();break;
            default: printf("\nInvalid choice!");
        }
    }
    return 0;
}
//implementing main features as functions to call in switch case
 void checkIn(struct Room rooms[], int size) {
    int roomNum;
    printf("\n--- Check-In ---\n");
    printf("Enter Room Number: ");
    scanf("%d", &roomNum);

    for (int i = 0; i < size; i++) {
        if (rooms[i].roomNumber == roomNum) {
            if (rooms[i].isOccupied) {
                printf("Error: Room %d is already occupied!\n", roomNum);
                return;
            }
            
            printf("Enter Guest Name: ");
            scanf(" %[^\n]", rooms[i].guestName); // to read full name with spaces
            
            printf("Enter ID/NIC Number: ");
            scanf("%s", rooms[i].guestID);
            
            printf("Enter Number of Days: ");
            scanf("%d", &rooms[i].numDays);
            
            rooms[i].isOccupied = 1; 
            printf("\nCheck-in successful for %s in Room %d!\n", rooms[i].guestName, roomNum);
            return;
        }
    }
    printf("Room %d not found.\n", roomNum);
}

void checkOut(struct Room rooms[], int size) {
    int roomNum;
    printf("\n--- Check-Out & Billing ---\n");
    printf("Enter Room Number: ");
    scanf("%d", &roomNum);

    for (int i = 0; i < size; i++) {
        if (rooms[i].roomNumber == roomNum) {
            if (!rooms[i].isOccupied) {
                printf("Error: Room %d is already vacant.\n", roomNum);
                return;
            }

            // Calculation
            float totalBill = rooms[i].price * rooms[i].numDays;

            printf("\n==============================");
            printf("\n       HOTEL RECEIPT          ");
            printf("\n==============================");
            printf("\nGuest:    %s", rooms[i].guestName);
            printf("\nID:       %s", rooms[i].guestID);
            printf("\nRoom:     %d (%s)", rooms[i].roomNumber, rooms[i].type);
            printf("\nStay:     %d days", rooms[i].numDays);
            printf("\nRate:     $%.2f per night", rooms[i].price);
            printf("\n------------------------------");
            printf("\nTOTAL:    $%.2f", totalBill);
            printf("\n==============================\n");

            // Reset room data
            rooms[i].isOccupied = 0;
            rooms[i].numDays = 0;
            return;
        }
    }
    printf("Room %d not found.\n", roomNum);
}
void checkAvailability(struct Room rooms[], int size) {
    printf("\n--- Available Rooms ---\n");
    printf("%-10s %-10s %-10s\n", "Room #", "Type", "Price");
    printf("---------------------------\n");
    int found = 0; // To track if we found at least one room
    for (int i = 0; i < size; i++) {
        if (rooms[i].isOccupied == 0) {
            printf("%-10d %-10s $%-10.2f\n", 
                   rooms[i].roomNumber, 
                   rooms[i].type, 
                   rooms[i].price);
            found = 1;
        }
    }

    if (!found) {
        printf("Sorry, no rooms are currently available.\n");
    }
}

//planing to change hotel rooms and prices without predefine it
void hotelSetup() {
    printf("\n--- HOTEL SETUP---\n ***will impliment it later**");
}

