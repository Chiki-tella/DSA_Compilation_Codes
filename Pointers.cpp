#include <iostream>
#include <string>
using namespace std;

struct Student{
	string name;
	int grades[5]={45,24,67,23,89};
};
int main(){
	Point p;
	Point *ptr;
	
	ptr=&p;

ptr->x=5;
ptr->y=7;

cout<<ptr->x<<ptr->y<<endl;	
	return 0;
}