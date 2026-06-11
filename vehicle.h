#ifndef VEHICLE_H
#define VEHICLE_H
#include<fstream>
#include<sstream>
#include<iostream>
#include"vehicleOwner.h"
using namespace std;
class Vehicle{
	private:
		string plate;
		string vehicleType;
		int year;
		vehicleOwner owner;
		public:
			vehicle();
			vehicle(string p,string vT,int y,vehicleOwner o);
			//getters
			string getplateNumber();
			string getvehicleType();
			int getyear();
			vehicleOwner getowner();
			//setters
			void setplateNumber(string p);
			void setvehicleType(string vT);
			void setyear(string y);
			void setowner(vehicleOwner o);
			static bool validateemail(string email);
			static bool validatephoneNumber(string phoneNumber);
			static bool validateplateNumber(string plateNumber);
			void addRecord();
			void saveRecord();
			void displayRecord();
			void searchVehicle(string plate);
			
			
};
#endif
