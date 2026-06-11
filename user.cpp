#include"user.h"
user::user(){
	string name="";
	string email="";
	string phoneNumber=0;
	
}
user::user(string n,string e,string pN){
	name=n;
	email=e;
	phoneNumber=pN;
}
string user::getname(){
	return name;
}
string user::getemail(){
	return email;
}
string user::getphoneNumber(){
	return phoneNumber;
}
//setters
void user::setname(string n){
	name=n;
}
void user::setemail(string e){
	email=e;
}
void user::setphoneNumber(int pN){
	phoneNumber=pN;
}



