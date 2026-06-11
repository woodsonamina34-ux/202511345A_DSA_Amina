#include "Vehicle.h"

int main()
{
    int choice;

    do
    {
        cout << "\n===== VEHICLE REGISTRATION SYSTEM =====\n";
        cout << "1. Add Record\n";
        cout << "2. Display Records\n";
        cout << "3. Search Vehicle\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if(choice == 1)
        {
            string plate,type,name,email,phone;
            int year;

            cout << "Plate Number: ";
            cin >> plate;

            cout << "Vehicle Type: ";
            cin >> type;

            cout << "Year: ";
            cin >> year;

            cin.ignore();

            cout << "Owner Name: ";
            getline(cin,name);

            cout << "Email: ";
            cin >> email;

            cout << "Phone: ";
            cin >> phone;

            VehicleOwner owner(name,email,phone);

            Vehicle vehicle(plate,type,year,owner);

            vehicle.saveRecord();

            cout << "Record Saved Successfully.\n";
        }

        else if(choice == 2)
        {
            Vehicle::displayRecords();
        }

        else if(choice == 3)
        {
            string plate;

            cout << "Enter Plate Number: ";
            cin >> plate;

            Vehicle::searchVehicle(plate);
        }

    }
    while(choice != 4);

    return 0;
}
