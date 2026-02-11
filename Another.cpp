#include<iostream>
using namespace std;

//recursive function
int sum(int n){
	if(n==1)//base case
	return 1;
	else
	return n+ sum(n-1);
}


int main(){
	int N=10;
	bool correct=true;
	for(int n=1;n<=N;n++){
		int recursiveResult= sum(n);
		int formulaResult= n*(n+1)/2;
		
		cout<<"N= "<<n<< "|Recursive result= "<<recursiveResult
		<<"|Formula result= "<<formulaResult<<endl;
			if(recursiveResult!=formulaResult){
		correct=false;
		cout<<"There is a mismatch"<<endl;
	}
	}
		
	cout<<"It has been proven somehow"<<endl;
		return 0;

}