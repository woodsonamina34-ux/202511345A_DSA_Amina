#ifndef USER_H
#define USER_H
#include<string>
using namespace std;
class user{
	private:
		string name;
		string email;
		string phoneNumber;
		public:
			user();
			user(string n,string e,string pN);
			//getters
			string getname();
			string getemail();
			string getphoneNumber();
			//setters
			void setname(string n);
			void setemail(string e);
			void setphoneNumber(int pN);
			
			
			
};
#endif

