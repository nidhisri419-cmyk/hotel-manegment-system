#include <stdio.h>

struct Booking
{
    int bookingID;
    char customerName[50];
    int roomNumber;
    int days;
    float totalAmount;
};

int main()
{
    struct Booking b[100];
    int choice, count = 0, i, room;
    float roomPrice = 1000;

    while (1)
    {
        printf("\n===== HOTEL ROOM BOOKING SYSTEM =====\n");
        printf("1. Book Room\n");
        printf("2. Display Bookings\n");
        printf("3. Calculate Total Collection\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count >= 100)
            {
                printf("Booking limit reached!\n");
                continue;
            }

            printf("\nEnter Booking ID: ");
            scanf("%d", &b[count].bookingID);

            printf("Enter Customer Name: ");
            scanf(" %[^\n]", b[count].customerName);

            printf("Enter Room Number: ");
            scanf("%d", &room);

            int roomBooked = 0;

            for (i = 0; i < count; i++)
            {
                if (b[i].roomNumber == room)
                {
                    roomBooked = 1;
                    break;
                }
            }

            if (roomBooked == 1)
            {
                printf("Sorry! This room is already booked.\n");
            }
            else
            {
                b[count].roomNumber = room;

                printf("Enter Number of Days: ");
                scanf("%d", &b[count].days);

                if (b[count].days <= 0)
                {
                    printf("Invalid number of days!\n");
                }
                else
                {
                    b[count].totalAmount =
                        b[count].days * roomPrice;

                    printf("Total Amount: Rs. %.2f\n",
                           b[count].totalAmount);

                    count++;

                    printf("Room booked successfully!\n");
                }
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No bookings available!\n");
            }
            else
            {
                for (i = 0; i < count; i++)
                {
                    printf("\nBooking ID: %d\n", b[i].bookingID);
                    printf("Customer Name: %s\n", b[i].customerName);
                    printf("Room Number: %d\n", b[i].roomNumber);
                    printf("Number of Days: %d\n", b[i].days);
                    printf("Total Amount: Rs. %.2f\n",
                           b[i].totalAmount);
                }
            }
        }
        else if (choice == 3)
        {
            float total = 0;

            for (i = 0; i < count; i++)
            {
                total = total + b[i].totalAmount;
            }

            printf("\nTotal Hotel Collection = Rs. %.2f\n", total);
        }
        else if (choice == 4)
        {
            printf("Thank you for using the system!\n");
            break;
        }
        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}