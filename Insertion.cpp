#include<iostream>
using namespace std;

void insertionSort(int arr[],int n){
	for(int i=1;i<n;i++){
		int key=arr[i];//current element
		int j=i-1;//left part
		while(j>=0&&arr[j]>key){
		arr[j+1]=arr[j];
		j--;
		}
		arr[j+1]=key;
	}
	cout << "{";
	for(int z=0; z<n; z++){
	cout << arr[z] << ",";	
	}
	cout << "}";
}
int main(){
	int arr[5] = {5,2,8,1,3};
	int n =  sizeof(arr)/sizeof(arr[0]);
	
	insertionSort(arr,n);
	return 0;
}