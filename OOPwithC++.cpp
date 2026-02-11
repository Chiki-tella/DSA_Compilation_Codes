#include<iostream>
using namespace std;
class A{
	private:
		int a,b,c;
	public:
		void inputData(){
			cout<<"Enter two numbers:"<<endl;
			cin>>a>>b;
		}
		void outputResults(){
			cout<<"Inputs are"<<a<<"and"<<b<<endl
			    <<"Sum:"<<a+b<<endl
			    <<"product:"<<a*b<<endl;
		}
};
class B{
	public:
		void metInB{
			A aa;
			cout<<aa.a;
		}
};
int main(){
	A a1;
	a1.inputData();
	a1.outputResults();
	return 0;
}