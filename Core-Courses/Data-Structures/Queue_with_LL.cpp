#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
	int data;
	Node *next;
};
Node *front=0;
Node *rear=0;
int isfull(Node *n){
	if(n==0)
		return 1;
	return 0;
}
int isempty(){
	if(front==0)
		return 1;
	return 0;
}
void enqueue(int val){
	Node *p=new Node();
	if(!isfull(p)){
		p->data=val;
		p->next=0;
		if(front==0){
			front=rear=p;
		}else{
			rear->next=p;
			rear=p;
		}
	}else cout<<"Queue is full\n";

}
int dequeue(){
	if(!isempty()){
		Node *p=front;
		int val=front->data;
		front=front->next;
		free(p);
		return val;
	}
	return -1;
}
void Traversal(){
	Node *ptr=front;
	cout<<"Elements of Queue are:\n";
	while(ptr!=0){
		cout<<ptr->data<<endl;
		ptr=ptr->next;
	}
}
int main(){
	int x1=dequeue();
	if(x1!=-1) Traversal();
	else cout<<"Queue is empty\n";
	enqueue(10);
	enqueue(20);
	enqueue(30);
	Traversal();
	int x=dequeue();
	if(x!=-1) Traversal();
	else cout<<"Queue is empty\n";
	return 0;
}