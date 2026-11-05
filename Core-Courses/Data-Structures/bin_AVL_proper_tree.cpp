#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
	int data;
	int height;
	Node *left;
	Node *right;
};
Node *create_node( int val){
	Node *n=new Node();
	n->data=val;
	n->left=0;
	n->right=0;
	n->height=1;

	return n;
}
//insertion
int get_Height(Node *n){
	if(n==0)
		return 0;
	return n->height;
}
int balance_factor(Node *n){
	if(n==0)
		return 0;
	return get_Height(n->left) - get_Height(n->right);
}
Node *Right_Rotation(Node *x){
	Node *y=x->left;
	Node *T2=y->right;
	y->right=x;
	x->left=T2;

	x->height=max(get_Height(x->left), get_Height(x->right))+1;
	y->height=max(get_Height(y->left), get_Height(y->right))+1;
	
	return y;
}
Node *Left_Rotation(Node *y){
	Node *x=y->right;
	Node *T2=x->left;
	x->left=y;
	y->right=T2;

	x->height=max(get_Height(x->left), get_Height(x->right))+1;
	y->height=max(get_Height(y->left), get_Height(y->right))+1;
	
	return x;
}
Node *insertion(Node *n, int val){
	if(n==0)
		return create_node(val);
	else if(n->data < val)
		n->right=insertion(n->right, val);
	else if(n->data > val)
		n->left=insertion(n->left, val);

	n->height=max(get_Height(n->left), get_Height(n->right))+1;
	int bf=balance_factor(n);

	//left left case
	if(bf>1 && n->left->data > val)
		return Right_Rotation(n);
	//right right case
	if(bf<-1 && n->right->data < val)
		return Left_Rotation(n);
	//left right case
	if(bf>1 && n->left->data< val){
		n->left=Left_Rotation(n->left);
		return Right_Rotation(n);
	}
	//right left case
	if(bf<-1 && n->right->data> val){
		n->right=Right_Rotation(n->right);
		return Left_Rotation(n);
	}
	
	return n;
}
//Deletion
void pre_order_traversal(Node *root){
	if(root!=0){
		cout<<root->data<<" ";
		pre_order_traversal(root->left);
		pre_order_traversal(root->right);
	}
}
Node *pre_decessor(Node *n){
	n=n->left;
	while(n->right!=0)
		n=n->right;
	return n;
}
Node *post_decessor(Node *n){
	n=n->right;
	while(n->left!=0)
		n=n->left;
	return n;
}
Node *deletion(Node *n, int val){
	Node *io_pre;
	Node *io_post;
	if(n==0)
		return 0;
	if(n->left==0 && n->right==0){
		free(n);
		return 0;
	}
	
	if(n->data==val){
		if(n->left!=0){  
		io_pre=pre_decessor(n);
		n->data=io_pre->data;
		n->left=deletion(n->left, io_pre->data);
	}else{ //if left has no elements but right has
		io_post=post_decessor(n);
		n->data=io_post->data;
		n->right=deletion(n->right, io_post->data);
	}
	}else if(n->data < val)
		n->right=deletion(n->right, val);
	else
		n->left=deletion(n->left, val);

    return n;
}
Node *searching(Node *n, int val){
	if(n==0)
		return 0;
	if(n->data==val)
		return n;
	else if(n->data < val)
		return searching(n->right, val);
	else
		return searching(n->left, val);

	return 0; //if val not found
}
int main(){
	Node *root=0;
	root=insertion(root,7);
	root=insertion(root,2);
	root=insertion(root,6);
	root=insertion(root,5);
	root=insertion(root,10);
	
	cout<<"After insertion\n";
	pre_order_traversal(root);
	cout<<endl;

	deletion(root, 7);
	cout<<"After deletion\n";
	pre_order_traversal(root);
	cout<<endl;

	if(searching(root, 10) !=0)
		cout<<searching(root,10)->data<<" is found\n";
	else
		cout<<"Element not found\n";
	return 0;
}