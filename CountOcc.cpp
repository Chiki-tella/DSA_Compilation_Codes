#include <iostream>
using namespace std;

int countOcc(int arr[],int n,int target){
	if(n==0){
		return 0;
	}
	else{
		int count=(arr[n-1]==target)?1:0;
		return count +countOcc(arr,n-1,target);
	}
}

int main(){
	int arr[]={1,2,2,1,2,3,3,1};
	int count=0;
	int target=1;
	int n= sizeof(arr)/sizeof(arr[0]);
	int result;
	result=countOcc(arr,n,target);
	cout<<"The result "<<result<<endl;
	return 0;
}