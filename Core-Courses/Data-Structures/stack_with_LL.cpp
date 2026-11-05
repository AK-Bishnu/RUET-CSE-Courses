#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
	int data;
	Node *next;
};
Node *top=0;
int isfull(Node *n){
	n=new Node();
	if(n==0)
		return 1;
	return 0;
}
int isempty(){
	if(top==0)
		return 1;
	return 0;
}
void push(int x){  //such that top is below elements are in top; top->next means top's below
	Node *n=new Node();
	if(isfull(n))
		cout<<"Stack overflow!\n";
	else{
		n->data=x;
		n->next=top;
		top=n;
	}

}
void pop(){
	Node *n=top;
	if(isempty()) cout<<"Stack is empty\n";
	else{
		top=top->next;
		free(n);
	}
}
void Traversal(){
	Node *ptr=top;
	while(ptr!=0){
		cout<<ptr->data<<endl;
		ptr=ptr->next;
	}
}
int peek(int pos){ //let starts from 1,, 1 means top
	Node *p=top;
	int i=1;
	while(p!=0){
		if(i==pos)
			return p->data;
		i++;
		p=p->next;
	}
	return -1;
	
}
int stack_top(){
	if(isempty()) return -1;
	else return top->data;
}
int stack_bottom(){
	if(isempty()) return -1;
	else{
	Node *p=top;
	while(p->next!=0){
		p=p->next;
	}
	return p->data;
}
}
int main(){
	for (int i = 0; i < 5; ++i)
	{
		int x;
		cin>>x;
		push(x);
	}
	Traversal();
	cout<<"After pop\n";
	pop();
	Traversal();
	cout<<"After peek\n";
	int j=peek(5);
	if(j==-1) cout<<"Invalid position\n";
	else cout<<j<<endl;
	if(stack_top()!=-1) cout<<"Top element="<<stack_top()<<endl;
	if(stack_bottom()!=-1) cout<<"Bottom element="<<stack_bottom()<<endl;

		return 0;
}