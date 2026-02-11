#include <bits/stdc++.h>
using namespace std;

class Node{
	public:
		int data;
		Node* next;
		Node(int data){
			this->data=data;
			next=NULL; 
		}
		
};

void printList(Node* n){
	while(n!=NULL){
		cout<<n->data<<" ";
		n=n->next;
	}
}

int main(){
	Node n1(1);
	Node n2(2);
	
	n1.next=&n2;
	cout<<n1.data<<" "<<n2.data<<endl;
	
	Node *head=&n1;
	cout<<head->data<<endl;
	
	Node *n3=new Node(3);
	Node *n4=new Node(4);
	n2.next=n3;
	n3->next=n4;
	Node* head=NULL;
	Node* second=NULL;
	Node* third=NULL;
	
	head=new Node();
	second=new Node();
	third=new Node();
	
	//head->data=1;
//	head->next=second;
//	
//	second->data=2;
//	second->next=third;
//	
//	third->data=3;
//	third->next=NULL;
	
	printList(head);
	return 0;
}