#include<iostream>
#include<string>
using namespace std;

struct Student{
	string name;
	int grades[5];
};

void printTopStudents(Student students[],int size){
	for(int i=0;i<size;i++){
		int sum=0;
		for(int g:students[i].grades)sum+=g;
		double avg=sum/5.0;
		if(avg>90){
			cout<<"The top student:"<<students[i].name<<"(avg= "<<avg<<")"<<endl;
		}
	}
}
int main(){
	Student students[3]={
	{"Alice",{90,89,95,92,96}},
	{"Bob",{48,90,68,34,67}},
	{"Charlie",{98,98,85,70,99}}
	};
	printTopStudents(students,3);
	return 0;
}