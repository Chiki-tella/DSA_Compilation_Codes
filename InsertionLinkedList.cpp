#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node *next;
		Node(int data,Node *next){
			this->data=data;
			next= next;
		}
};

Node *insert_at_the_beginning(Node *head,int data){
	Node *newNode= new Node(data,head);
	head=newNode;
	return head;
}
void printList(Node *head){
	if(head==NULL){
		return;
	}
	cout<<head->data <<' ';
	printList(head->next);
}
int main(){
	Node *head=NULL;
	int number_of_elements;
	cin>>number_of_elements;
	for(int i=0;i<number_of_elements;i++){
		int data;
		cout<<"Enter data: ";
		cin>>data;
		head= insert_at_the_beginning(head,data);
	}
	printList(head);
	return 0;
}