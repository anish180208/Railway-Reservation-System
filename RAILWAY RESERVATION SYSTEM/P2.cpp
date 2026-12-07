
#include <iostream>
using namespace std;

class Train
{
public:
    int trainNumber;
    string trainName, source, destination, time;

    void input()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;

        cout << "Enter Train Name: ";
        cin >> trainName;

        cout << "Enter Source: ";
        cin >> source;

        cout << "Enter Destination: ";
        cin >> destination;

        cout << "Enter Train Time: ";
        cin >> time;
    }

    void display()
    {
        cout << "\nTrain Number: " << trainNumber;
        cout << "\nTrain Name: " << trainName;
        cout << "\nSource: " << source;
        cout << "\nDestination: " << destination;
        cout << "\nTrain Time: " << time << endl;
    }
};

int main()
{
    Train t[100];
    int choice, n = 0, number, found;

    do
    {
        cout << "\n--- Railway Reservation System ---";
        cout << "\n1. Add Train";
        cout << "\n2. Display All Trains";
        cout << "\n3. Search Train";
        cout << "\n4. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                t[n].input();
                n++;
                cout << "Train Added Successfully!";
                break;

            case 2:
                for(int i = 0; i < n; i++)
                {
                    t[i].display();
                }
                break;

            case 3:
                cout << "Enter Train Number: ";
                cin >> number;

                found = 0;

                for(int i = 0; i < n; i++)
                {
                    if(t[i].trainNumber == number)
                    {
                        t[i].display();
                        found = 1;
                    }
                }

                if(found == 0)
                    cout << "Train Not Found!";

                break;

            case 4:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 4);

    return 0;
}

