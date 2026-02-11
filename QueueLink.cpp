#include<iostream>
using namespace std;

struct Queue{
	int front, rear, n;
	int *queue;
	Queue(int c){
		front=rear=-1;
		n=c;
		queue=new int[n];
	}

void enqueue(){
    int val;
    if(rear == n-1)
        cout << "Queue Overflow" << endl;
    else{
        if(front == -1)
            front = 0;
        cout << "Insert the element in queue: ";
        cin >> val;
        rear++;
        queue[rear] = val;
    }
}	
	
	void dequeue(){
		if(front==-1||front>rear){
			cout<<"Queue underflow";
			return;
		}
		cout<<"Element deleted from queue is: "<<endl;
		front++;
	}

void display(){
    if(isEmpty()){
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue elements are: ";
    for(int i = front; i <= rear; i++)
        cout << queue[i] << " ";
    cout << endl;
}
bool isFull(){
	return(rear==n-1);
}
bool isEmpty(){
	return (front==-1||front>rear);
}

void getFront(){
	if(front==-1){
		cout<<"Queue underflow"<<endl;
		return;
	}
	cout<<"Element at front is "<<queue[front]<<endl;
	
}

};

int main(){
	Queue q(5);
	int choice;
	cout<<"1) Insert element to queue "<<endl;
	cout<<"2) Delete element from queue "<<endl;
	cout<<"3) Display all elements of the queue"<<endl;
	cout<<"4) Read element from the queue"<<endl;
	cout<<"5) Exit"<<endl;
	do{
		cout<<"Enter your choice: "<<endl;
		cin>>choice;
		switch(choice){
			case 1:q.enqueue();
			break;
			case 2: q.dequeue();
			break;
			case 3: q.display();
			break;
			case 4: q.getFront();
			break;
			case 5: cout<<"Exited the queue"<<endl;
			break;
			default: cout<<"Invalid"<<endl;
		}
	}while(choice>0 && choice<5);
	return 0;
}

