#include<iostream>
using namespace std;

class Stack{
	public:
		int top;
		int arr[5];
		
		Stack(){
			top=-1; //stack is empty
		}
		
		bool isEmpty(){
			return (top==-1);
		}
		
		bool isFull(){
			return (top==4); 
		}
		
		void push(int num){
			if(isFull()){
				cout<<"Stack overflow cannot push!";
			}else{
				top++;
				arr[top]= num;
				cout<<num<<" pushed into stack"<<endl;
			}
		}
		
		void pop(){
			if(isEmpty()){
				cout<<"Stack is empty cannot pop";
			}else{
				cout<<arr[top]<<" popped out"<<endl;
				top--;
			}
			
		}
		
		void display(){
			if(isEmpty()){
				cout<<"Stack is empty!";
			}else{
				cout<<"Stack layout from top to bottom:"<<endl;
				for(int i=top; i>=0; i--){
					cout<< arr[i]<<" ";
				}
				cout<<endl;
			}
		}
		
};

int main(){
	Stack s;
	s.push(20);
	s.push(40);
	s.push(60);
	s.push(80);
	s.push(100);
	s.pop();
	s.display();
	s.push(100);
	s.pop();
	s.pop();
	s.pop();
	s.pop();
	s.display();
	s.pop();
	s.pop();
	return 0;
}