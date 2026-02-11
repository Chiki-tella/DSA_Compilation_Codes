#include <bits/stdc++.h>
using namespace std;
struct S{
	int i;
	float f;
	double d;
	char c;
};

int main(){
	struct S s1;
	s1.i=10;
	s1.f=2.15;
	s1.d=35.178;
	s1.c='a';
	cout<<"S1.i= "<<s1.i<<endl
	<<"S1.f= "<<s1.f<<endl
	<<"S1.c= "<<s1.c<<endl
	<<"S1.d= "<<s1.d<<endl
	<<"Size of S1= "<<sizeof(s1)<<endl;
	
	int capacity= 100;
	int arr[capacity];
	int n;
	
	cout<<"Enter the number of elements in the array: "<<endl;
	cin>>n;
	
	cout<<"Enter the elements in the array: ";
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int pos, val;
	cout<<"Enter the position of the element: ";
	cin>>pos;
	
	cout<<"Enter the value to insert: ";
	cin>>val;
	if(n>=capacity){
		cout<<"Array is full";
	}
	else if(pos<0||pos>n){
		cout<<"Invalid position";
	}
	else{
		for(int i=n-1;i>=pos;i--){
		arr[i+1]=arr[i];
	}
	
	
	arr[pos]=val;
	n++;
	
	for(int i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	cout<<endl;
}
	return 0;
}