#include <iostream>
using namespace std;

void reverseString(string &str,int start,int end){
	if (start>=end)
	return ;
	
	char temp= str[start];
	str[start]=str[end];
	str[end]=temp;
	
	reverseString(str,start+1,end-1);
}

int power(int x,int n){
	if (n==0){
		return 1;
}
	else{
	return x*power(x,n-1);
}
}

int main(){

string s;
int x;
int n;
cout<<"Enter your string:  ";
cin>>s;

reverseString(s,0,s.length()-1);
cout<<"Reversed string: "<<s<<endl;
 cout<<"Enter your number ";
 cin>>x;
 cout<<"Enter the power: ";
 cin>>n;
cout<<power(x,n)<<endl;
return 0;
}