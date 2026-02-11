#include <iostream>
using namespace std;

class Queue{
	private:
		int arr[5];
		int front,rear;
		
	public:
		Queue(){
			front=-1;
			rear=-1;
		}
		bool isEmpty(){
			return front==-1;
		}
		bool isFull(){
			return rear ==4;
		}
		void enqueue(int value){
			if(isFull()){
				cout<<"Queue Overflow\n";
				return;
			}
			if(front==-1)
			front=0;
			
			arr[++rear]=value;
			cout<<value<<" enqueued\n";
		}
		void dequeue(){
			if(isEmpty()){
				cout<<"Queue Underflow\n";
				return;
			}
			
			cout<<arr[front]<<" dequeued\n";
			front++;
			
			if(front>rear){
				front=rear=-1;//reset the queue
			}
		}
		void peek(){
			if(isEmpty()){
				cout<<"Queue is empty\n";
				return;
			}
			cout<<"Front element is "<<arr[front]<<endl;
		}
};      

int main(){
	Queue q;
	
	q.enqueue(10);
	q.enqueue(20);
	q.enqueue(30);
	
	q.peek();
	
	q.dequeue();
	q.dequeue();
	
	q.peek();
	
	return 0;
}