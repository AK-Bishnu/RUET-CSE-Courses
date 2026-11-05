#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
	int data;
	Node *prev;
	Node *next;
};
//for insertion or deletion in dll we must have to reset the prev and next node
class Double_LL{
public:
	Node *head=0;
	void create(int n){
		Node *link=0,*p;

		//creating linked list towards next only
		for (int i = 0; i < n; ++i)
		{
			p=new Node();
			int x;
			cin>>x;
			p->data=x;
			if(head==0) head=p;
			if(link!=0) link->next=p;
			link=p;
		}
		link->next=head;

		//creating ll towards previous
		head->prev=link; //now link is pointed to the last element
		p=head->next;
		Node *q=head;
		for(int i=1; i<n; i++){
			p->prev=q;
			p=p->next;
			q=q->next;
		}
	}
	void traversal(){
		cout<<"Traversing towards front\n";
		Node *p=head;
		do{ //do while loop bcz once head node will be visit and second time end the loop
			cout<<p->data<<" ";
			p=p->next;
		}while(p!=head);
		cout<<endl;
		cout<<"Traversing towards back\n";
		p=head->prev; //pointed to the last node
		do{
			cout<<p->data<<" ";
			p=p->prev;
		}while(p!=head->prev);
		cout<<endl;
	}
	Node *insertion_at_index(int index, int val){ //such that given index is valid
		Node *p,*q,*n;
		if(index==0){ //insertion at head position
			p=head;
			q=head->prev;
			//creating a node
			n=new Node();
			n->data=val;

			//insertion
			//linking head and n
			n->prev=head->prev;
			n->next=head;
			head->prev=n;
			//linking last element and n 
			q->next=n;
			head=n;

			return n;
		}
		//insertion at any index except head
		p=head;
		for(int i=1; i<=index; i++)
			p=p->next; //iterate p to the index
		q=p->prev;

		n=new Node();
		n->data=val;

		//insertion
		n->next=p;
		n->prev=p->prev;
		p->prev=n;
		q->next=n;
		//must set prev element of n too
		return n;
	}
	Node *insertion_after_element(int element, int val){
		Node *p=head,*q=head->next;
		do{
			if(p->data==element){
				Node *n=new Node();
				n->data=val;
//while linking new node have to connect for both side prev and next
				n->prev=p;
				n->next=p->next;
				p->next=n;
				q->prev=n;
				return n;
			}
			p=p->next;
			q=q->next;
		}while(p!=head);

		return 0;
	}
	Node *deletion_index(int index){
		if(index==0){
			Node *p=head->prev;
			head=head->next;
			head->prev=p;
			p->next=head;
			return head;
		}

		Node *n=head;
		for(int i=1; i<=index; i++)
			n=n->next; //iterate n to the index
		Node *p=n->prev;
		Node *q=n->next;

		p->next=q;
		q->prev=p;
		free(n);
		return q; //now q is in the index of n
	}
	Node *deletion_element(int element){
		Node *p=head;
		do{
			if(p->data==element){
				Node *q=p->prev;
				Node *q2=p->next;

				q->next=q2;
				q2->prev=q;
				free(p);
				return q2;
			}
			p=p->next;
		}while(p!=head);
		return 0;
	}
};
int main(){
	int node;
	cin>>node;
	Double_LL dl;
	dl.create(node);
	dl.traversal();
	cout<<endl;

	cout<<"After insertion at index\n";
	Node *n=dl.insertion_at_index(2,10);
	dl.traversal();
	//cout<<n->prev->data<<" "<<n->data<<" "<<n->next->data;
	cout<<endl;
	cout<<"After insertion After element\n";
    n=dl.insertion_after_element(23,100);
    if(n!=0)
     	dl.traversal();
     else
     	cout<<"Element not found\n";
     cout<<endl;

 	cout<<"After deletion an index\n";
     dl.deletion_index(4);
     dl.traversal();
	 cout<<endl;
    cout<<"After deletion of element\n";
     n=dl.deletion_element(76);
     if(n!=0)
     	dl.traversal();
     else
     	cout<<"Element not found\n";
	 cout<<endl;


	return 0;
}