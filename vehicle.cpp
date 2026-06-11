#include"vehicle.h"
#include<cctype>
Vehicle::Vehicle(){
	string plate="";
	string vehicleType="";
	int year=0;
	vehicleOwner owner;
}
vehicle::vehicle(string p,string vT,int y,vehicleOwner o){
	plate=p;
	vehicleType=vT;
	year=y;
	owner=o;
}
//getters
string Vehicle::getplate(){
	return plateNumber;
}
string vehicle::getvehicleType(){
	return vehicleType;
}
int vehicle::getyear(){
	return year;
}
void Vehicle::setplate(string p)
{
    plateNumber = p;
}

void Vehicle::setVehicleType(string vT)
{
    vehicleType = vT;
}

void Vehicle::setYear(int y)
{
    year = y;
}

void Vehicle::setOwner(VehicleOwner o)
{
    owner = o;
}

bool Vehicle::validateEmail(string email)
{
    return email.find('@') != string::npos &&
           email.find('.') != string::npos;
}

bool Vehicle::validatePhoneNumber(string phoneNumber)
{
    if(phoneNumber.length() != 13)
        return false;

    if(phoneNumber.substr(0,4) != "+250")
        return false;

    for(int i=4;i<13;i++)
    {
        if(!isdigit(phoneNumber[i]))
            return false;
    }

    return true;
}

bool Vehicle::validatePlate(string plate)
{
    return plate.length() == 7;
}

void Vehicle::saveRecord()
{
    ofstream file("records.txt", ios::app);

    file << plateNumber << ","
         << vehicleType << ","
         << year << ","
         << owner.getName() << ","
         << owner.getEmail() << ","
         << owner.getPhoneNumber()
         << endl;

    file.close();
}

void Vehicle::displayRecords()
{
    ifstream file("records.txt");

    string line;

    cout << left
         << setw(12) << "Plate"
         << setw(15) << "Type"
         << setw(8) << "Year"
         << setw(20) << "Owner"
         << setw(25) << "Email"
         << setw(15) << "Phone"
         << endl;

    while(getline(file,line))
    {
        stringstream ss(line);

        string plate,type,year,name,email,phoneNumber;

        getline(ss,plate,',');
        getline(ss,type,',');
        getline(ss,year,',');
        getline(ss,name,',');
        getline(ss,email,',');
        getline(ss,phoneNumber,',');

        cout << left
             << setw(12) << plate
             << setw(15) << type
             << setw(8) << year
             << setw(20) << name
             << setw(25) << email
             << setw(15) << phoneNumber
             << endl;
    }

    file.close();
}

void Vehicle::searchVehicle(string target)
{
    ifstream file("records.txt");

    string line;
    bool found = false;

    while(getline(file,line))
    {
        stringstream ss(line);

        string plate,type,year,name,email,phone;

        getline(ss,plate,',');
        getline(ss,type,',');
        getline(ss,year,',');
        getline(ss,name,',');
        getline(ss,email,',');
        getline(ss,phoneNumber,',');

        if(plate == target)
        {
            found = true;

            cout << "\nVehicle Found\n";
            cout << "Plate: " << plate << endl;
            cout << "Type: " << type << endl;
            cout << "Year: " << year << endl;
            cout << "Owner: " << name << endl;
            cout << "Email: " << email << endl;
            cout << "PhoneNumber: " << phoneNumber << endl;
        }
    }

    if(!found)
        cout << "Vehicle not found." << endl;

    file.close();
}
