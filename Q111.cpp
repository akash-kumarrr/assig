#include <iostream>
#include <cstring>
using namespace std;

struct Ticket {
    int ticketId;
    char eventName[50];
    int seatNumber;
    bool booked;
};

int main() {
    int choice;
    Ticket tickets[100];
    int ticketCount = 0;
    
    cout << "=== Ticket Booking System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Event" << endl;
        cout << "2. Book Ticket" << endl;
        cout << "3. Cancel Booking" << endl;
        cout << "4. View Available Tickets" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of events: ";
                int n;
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter ticket ID: ";
                    cin >> tickets[ticketCount].ticketId;
                    cout << "Enter event name: ";
                    cin.ignore();
                    cin.getline(tickets[ticketCount].eventName, 50);
                    cout << "Enter seat number: ";
                    cin >> tickets[ticketCount].seatNumber;
                    tickets[ticketCount].booked = false;
                    ticketCount++;
                }
                break;
            }
            case 2: {
                int ticketId;
                cout << "Enter ticket ID to book: ";
                cin >> ticketId;
                for (int i = 0; i < ticketCount; i++) {
                    if (tickets[i].ticketId == ticketId && !tickets[i].booked) {
                        tickets[i].booked = true;
                        cout << "Ticket booked successfully!" << endl;
                        break;
                    }
                }
                break;
            }
            case 3: {
                int ticketId;
                cout << "Enter ticket ID to cancel: ";
                cin >> ticketId;
                for (int i = 0; i < ticketCount; i++) {
                    if (tickets[i].ticketId == ticketId && tickets[i].booked) {
                        tickets[i].booked = false;
                        cout << "Booking cancelled!" << endl;
                        break;
                    }
                }
                break;
            }
            case 4: {
                cout << "\n=== Available Tickets ===" << endl;
                for (int i = 0; i < ticketCount; i++) {
                    if (!tickets[i].booked) {
                        cout << "ID: " << tickets[i].ticketId << ", Event: " << tickets[i].eventName << ", Seat: " << tickets[i].seatNumber << endl;
                    }
                }
                break;
            }
            case 5:
                cout << "Exit!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
