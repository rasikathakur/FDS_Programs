#include <iostream>

using namespace std;

const int MAX = 10;
const int INITROOMNO = 100;

class RoomBooking
{
    int roomNumbers[MAX];
    int front, rear;

public:
    RoomBooking() 
	{
        front = -1;
        rear = -1;
        for (int i = 0; i < MAX; i++) 
		{
            roomNumbers[i] = INITROOMNO + i + 1; 
        }
    }

    bool isFull() 
	{
        return (rear == MAX - 1);
    }

    bool isEmpty() 
	{
        return (front == -1);
    }

    void enqueue() 
	{
        if (!isFull()) 
		{
            if (isEmpty()) 
			{
                front = 0;
            }
            rear++;
            cout << "Room " << roomNumbers[rear] << " has been booked." << endl;
        } 
		else 
		{
            cout << "All rooms are booked. No rooms available." << endl;
        }
    }

    int dequeue() 
	{
    	if (!isEmpty()) 
		{
        	int bookedRoom = roomNumbers[front];
        	front++;
        	if (front > rear) 
			{
            	front = rear = -1;
        	}
        	cout << "Booking for Room " << bookedRoom << " has been canceled." << endl;
        	return bookedRoom;
    	}
		else 
		{
        	cout << "No rooms are booked to cancel." << endl;
        	return -1;  
    	}
}

    void displayRoomStatus() 
	{
        cout << "Room Status:" << endl;
        cout << "-------------------------------------------" << endl;
        cout << "  Room Number         Status              " << endl;
        cout << "-------------------------------------------" << endl;

        if (isEmpty()) 
		{
            for (int i = 0; i < MAX; i++) 
			{
                cout << "    " << roomNumbers[i] << "\t\t     Available" << endl;
            }
        } 
		else 
		{
            for (int i = front; i <= rear; i++) 
			{
                cout << "    " << roomNumbers[i] << "\t\t     Booked" << endl;
            }
            for (int i = rear + 1; i < MAX; i++) 
			{
 
                cout << "    " << roomNumbers[i] << "\t\t     Available" << endl;
            }
        }

        cout << "-------------------------------------------" << endl;
    }
};


int main() {
    RoomBooking rb;
    int canceledRoom;
    int ch;

    do {
        cout<<"\n_________________________________________________________________"<<endl;
		cout<<"\n\t\t ******** Room Booking System ********"<<endl;
    	cout << "1. Book a room" << endl;
    	cout << "2. Cancel booking" << endl;
    	cout << "3. Display room status" << endl;
    	cout << "4. Exit" << endl;
    	cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                rb.enqueue();
                break;

            case 2:
                canceledRoom = rb.dequeue();
                if (canceledRoom != -1) {
                   // cout << "Booking for Room " << canceledRoom << " has been canceled." << endl;
                } else {
                    cout << "No rooms are booked to cancel." << endl;
                }
                break;

            case 3:
                rb.displayRoomStatus();
                break;

            case 4:
                cout << "Thank you......!!!!" << endl;
                return 0;

            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (ch != 4);

    return 0;
}


