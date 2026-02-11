#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

//int main(){
	//int age;
	//string fullName;
	//string data
	
	//cin>>age;
	//cin.ignore();//removes leftover \n
	//getline(cin,fullName);
	
	//cout<<fullName<<" is "<<age<<" years old.\n";
    //cout << "Enter comma-separated values: ";
    //getline(cin,data,','); //stops at comma
    //cout <<"First value: "<<data<<"\n";
//return 0;
//}

int main(){
	string data;
	cout << "Enter comma-separated values: ";
	getline(cin,data,',');
	cout <<"First value: "<<data<<"\n";
}