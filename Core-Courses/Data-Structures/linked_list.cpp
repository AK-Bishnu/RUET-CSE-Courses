#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
	int data;
	Node *next;
};
class Linked_List{
public:
	Node *head=0;
	void create(int n){
		Node *link=0;
		for (int i = 0; i < n; ++i)
		{
			Node *p=new Node();
			int x;
			cin>>x;
			p->data=x;
			if(head==0) head=p; //for only first node= head 
			if(link!=0) link->next=p; //link == current node  that link next of new node
			link=p;             //then link becomes the new node
		}
		link->next=0;    //at last there will no next node
	}
	void traversal(){
		Node *p=head;
		while(p!=0){
			cout<<p->data<<" ";
			p=p->next;
		}
		cout<<endl;
	}
	void insertion_at_index(int index, int val){ //such that index starts from 0
		//create a node
		Node *n=new Node();
		n->data=val;

		if(index==0){  //for head node
			n->next=head;
			head=n;
		}else{  //except head node
			Node *p=head;
			for(int i=1; i<index; i++) 
				p=p->next;  //iterate p to the before index
			//insert the node at that index
			n->next=p->next;
			p->next=n;
		}

	}

	int insertion_after_element(int element, int val){ //cannot insert at head node
		Node *p=head;
		while(p!=0){ //iterate until list is not finished
			if(p->data==element){ //if element found which after insertion will occur
				Node *n=new Node();
				n->data=val;

				n->next=p->next;
				p->next=n;

				return 1;  //if insertion succeed return 1
			}
			p=p->next;
		}
		return 0; //if element not found return 0
	}
	int deletion_element(int element){
		if(head->data==element){ //if head node to be deleted
			Node *p=head;
			head=head->next; //just make head to head's next
			free(p);//free previous head;
			return 1;
		}else{
		Node *pre=head;  //before node
		Node *n=head->next; //node to be deleted
		while(n!=0){
			if(n->data==element){
				pre->next=n->next;  //deletion
				free(n);
				return 1;
			}
			n=n->next;
			pre=pre->next;
		}
		}
		return 0;
	}
	int deletion_index(int index){
		if(index==0){ //if head index
			Node *p=head;
			head=head->next; //just make head to head's next
			free(p);//free previous head;
			return 1;
		}else{
			Node *pre=head;  //before node
		Node *n=head->next; //node to be deleted
			for(int i=1; i<index; i++){ //iterate if starts from head it will reach before index
				pre=pre->next;                   
				//else it will reach to the index
				n=n->next;
			}
			pre->next=n->next;
			free(n);
			return 1;
		}
		return 0;
	}
};
int main(){
	Linked_List ll;
	int n;
	cin>>n;
	ll.create(n);
	ll.traversal();

	ll.insertion_at_index(5,100); //index of head=0, last = n;
	ll.traversal();

	int x=ll.insertion_after_element(23,200);
	if(x) ll.traversal();
	else cout<<"element not found\n";

	x=ll.deletion_element(233);
	if(x) ll.traversal();
	else cout<<"element not found\n";

	x=ll.deletion_index(4);
	if(x) ll.traversal();
	else cout<<"element not found\n";
	
	return 0;
}