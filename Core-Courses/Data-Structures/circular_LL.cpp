#include <bits/stdc++.h>
using namespace std;
class Node{
public:
	int data;
	Node *next;
};
Node *head=0;
void create_circular_LL(int n){
	Node *link=0,*ptr;
	for(int i=0; i<n; i++){
		ptr=new Node();
		int x;
		cin>>x;
		ptr->data=x;
		if(head==0) head=ptr;
		if(link!=0) link->next=ptr;
		link=ptr;
	}
	link->next=head; //just here head instead of 0 of ll
}
void traversal(){
	Node *p=head;
	do{
		cout<<p->data<<" ";
		p=p->next;
	}while(p!=head);
	cout<<endl;
}
void insertion_at_index(int index, int element){
	Node *p=new Node();
	Node *q=new Node();
	if(index==0){
		p=head->next;
		while(p->next!=head){
			p=p->next;
		}
		q->data=element;
		q->next=head;
		head=q;
		p->next=head;
	}else{
		p=head;
		for(int i=1; i<index; i++) p=p->next;
			q->data=element;
		q->next=p->next;
		p->next=q;
	}
}
int insertion_after_element(int val, int which_ele){
	Node *ptr=head->next,*p;
	p=new Node();
	if(head->data==which_ele){
		p->data=val;
		p->next=head->next;
		head->next=p;
		return 1;
	}else{
		while(ptr!=head){
			if(ptr->data==which_ele){
				p->data=val;
				p->next=ptr->next;
				ptr->next=p;
				return 1;
			}
			ptr=ptr->next;
		}
	}

	return 0;
}
void deletion_index(int index){
	Node *p=new Node();
	if(index==0){
		p=head->next;
		while(p->next!=head){
			p=p->next;
		}
		head=head->next;
			p->next=head;
	}else{
		p=head;
		for(int i=1; i<index; i++) p=p->next;
			Node *q=p->next;
		p->next=q->next;
	}
}
int deletion_element(int element){
	Node *p=new Node();
	if(head->data==element){
		p=head->next;
		while(p->next!=head){
			p=p->next;
		}
		head=head->next;
			p->next=head;
			return 1;
	}else{
		p=head->next;
		Node *q=head;
		while(p!=head){
			p=p->next;
			q=q->next;
			if(p->data==element){
				q->next=p->next;
				free(p);
				return 1;
			}
		}
	}
	return 0;
}
int main()
{
	int n;
	cin>>n;
	create_circular_LL(n);
	traversal();

	int in,val;
	cin>>in>>val;
	insertion_at_index(in,val);
	traversal();
	n++;

	int val2,which_ele;
	cin>>val2>>which_ele;
	int ans=insertion_after_element(val2,which_ele);
	if(ans){
		traversal();
		n++;
	}else cout<<"Element not found!\n";


	int in1;
	cin>>in1;
	deletion_index(in1);
	n--;
	traversal();

	int ele2;
	cin>>ele2;
	int ans2=deletion_element(ele2);
	if(ans2){
		traversal();
		n--;
	}else cout<<"Element not found!\n";

	cout<<"Number of nodes="<<n<<endl;
	return 0;
}