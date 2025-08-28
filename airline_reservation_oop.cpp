#include<iostream>
#include<string>
using namespace std;

const int MAX_FLIGHTS = 3;

class Flight
{
private:
    string flightNumber;
    string origin;
    string destination;
    int capacity;
    int bookedSeat;
public:
    Flight(string f, string o, string d, int c, int b)
    {
        flightNumber = f;
        origin = o;
        destination = d;
        capacity = c;
        bookedSeat = b;
    }
    string getflightNumber()
    {
        return flightNumber;
    }
    string getorigin()
    {
        return origin;
    }
    string getdestination()
    {
        return destination;
    }
    int getcapacity()
    {
        return capacity;
    }
    int getBookedSeats()
    {
        return bookedSeat;
    }
    void displayFlightDetails()
    {
        cout << "+------------------------------+" << endl;
        cout << "| Flight Number: " << flightNumber << "          |" << endl;
        cout << "| Origin: " << origin << "             |" << endl;
        cout << "| Destination: " << destination << "     |" << endl;
        cout << "| Capacity: " << capacity << "                |" << endl;
        cout << "| Booked Seats: " << bookedSeat << "              |" << endl;
        cout << "+------------------------------+" << endl;
    }
    bool bookSeat()
    {
        if(bookedSeat < capacity)
        {
            bookedSeat++;
            cout<<"Seat Booked Successfully! "<<endl;
            return true;
        }
        else
        {
            cout<<"Sorry, the flight is full. No seats available."<<endl;
            return false;
        }
    }

    bool cancelBooking()
    {
        if(bookedSeat > 0)
        {
            bookedSeat--;
            cout<<"Booking Cancelled Successfully! "<<endl;
            return true;
        }
        else
        {
            cout<<"No bookings to cancel. "<<endl;
            return false;
        }
    }

    void updateFlightDetails(const string& newOrigin, const string& newDestination, int newCapacity)
    {
        origin = newOrigin;
        destination = newDestination;
        capacity = newCapacity;
        cout<<"Flight details updated successfully! "<<endl;
    }
};

void displayMenu()
{
    cout << "+-------------------------------+" << endl;
    cout << "|     Airline Reservation       |" << endl;
    cout << "|           System              |" << endl;
    cout << "+-------------------------------+" << endl;
    cout << "| 1. Display Flight Details     |" << endl;
    cout << "| 2. Book a Seat                |" << endl;
    cout << "| 3. Cancel a Booking           |" << endl;
    cout << "| 4. Update Flight Details      |" << endl;
    cout << "| 5. Exit                       |" << endl;
    cout << "+-------------------------------+" << endl;
    cout << "Enter your choice: ";
}

int main()
{
    Flight f[MAX_FLIGHTS] =
    {
        Flight("F101","New York","Los Angeles",200,0),
        Flight("F102","Los Angeles","Chicago",150,0),
        Flight("F103","Chicago","Houston",180,0)
    };
   
    int choice = 0;
	int flightIndex;
    string newOrigin;
	string newDestination;
    int newCapacity;
   
    do {
        displayMenu();
        cin >> choice;
       
        switch(choice)
        {
            case 1:
                cout << "+-------------------------------+" << endl;
                cout << "|         Flight Details        |" << endl;
                cout << "+-------------------------------+" << endl;
                for(int i = 0; i < MAX_FLIGHTS; i++)
                {
                    f[i].displayFlightDetails();
                }
                cout << "+-------------------------------+" << endl;
                break;
            case 2:
                cout << "+-------------------------------+" << endl;
                cout << "|      Book a Seat              |" << endl;
                cout << "+-------------------------------+" << endl;
                cout << "Enter the index of the flight to book a seat: ";
                cin >> flightIndex;
                if(flightIndex >= 1 && flightIndex <= MAX_FLIGHTS)
                {
                    if(!f[flightIndex-1].bookSeat())
                    {
                        cout << "Invalid Flight Index! " << endl;
                    }
                }
                cout << "+-------------------------------+" << endl;
                break;
            case 3:
                cout << "+-------------------------------+" << endl;
                cout << "|     Cancel a Booking          |" << endl;
                cout << "+-------------------------------+" << endl;
                cout << "Enter the index of the flight to cancel a booking: ";
                cin >> flightIndex;
                if(flightIndex >= 1 && flightIndex <= MAX_FLIGHTS)
                {
                    f[flightIndex-1].cancelBooking();
                }
                else
                {
                    cout << "Invalid Flight Index! " << endl;
                }
                cout << "+-------------------------------+" << endl;
                break;
            case 4:
                cout << "+-------------------------------+" << endl;
                cout << "|     Update Flight Details     |" << endl;
                cout << "+-------------------------------+" << endl;
                cout << "Enter the index of the flight to update details: ";
                cin >> flightIndex;
                if(flightIndex >= 1 && flightIndex <= MAX_FLIGHTS)
                {
                    cout << "Enter new origin: ";
                    cin >> newOrigin;
                    cout << "Enter new destination: ";
                    cin >> newDestination;
                    cout << "Enter new capacity: ";
                    cin >> newCapacity;
                    f[flightIndex-1].updateFlightDetails(newOrigin, newDestination, newCapacity);
                }
                else
                {
                    cout << "Invalid Flight Index! " << endl;
                }
                cout << "+-------------------------------+" << endl;
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a number from 1 to 5." << endl;
        }
    } while (choice != 5);
    return 0;
}