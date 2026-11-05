//Height Balanced Tree

#include <bits/stdc++.h>
using namespace std;
class Node {
public:
	int data;
	int height;
	Node *left;
	Node *right;
};
Node *create_Node(int val){
	Node *n=new Node();
	n->data=val;
	n->left=0;
	n->right=0;
	n->height=1;

	return n;
}
int get_height(Node *n){
	if(n==0)
		return 0;
	return n->height;
}
int balance_factor(Node *n){
	if(n==0)
		return 0;
	return get_height(n->left) - get_height(n->right);
}
Node *right_rotation(Node *x){
	//setting the imaginary tree
	Node *y=x->left;
	Node *T2=y->right;
	//after rotating
	y->right=x;
	x->left=T2;

	//updating the height of new position x & y;
	x->height=max(get_height(x->left), get_height(x->right))+1;
	y->height=max(get_height(y->left), get_height(y->right))+1;	//plus 1 , because x&y node is included

	//now return the new root y;
	return y;
}
//reverse back
Node *left_rotation(Node *y){
	//setting the imaginary tree
	Node *x=y->right;
	Node *T2=x->left;
	//after rotating
	x->left=y;
	y->right=T2;

	//updating the height of rebuilt x & y;
	x->height=max(get_height(x->left), get_height(x->right))+1;
	y->height=max(get_height(y->left), get_height(y->right))+1;	

	//now return the new root x;
	return x;
}
Node *insertion(Node *root, int val){
	//normal insertion at leaf node
	if(root==0)
		return create_Node(val);
	else if(root->data<val)
		root->right=insertion(root->right,val);
	else if(root->data>val)
		root->left=insertion(root->left,val);

	//now checking the balance factor.
	//first update the height;
	root->height=max(get_height(root->left), get_height(root->right))+1;
	int bf=balance_factor(root);

//in the rotation the root will be considered to the first imbalanced node acc. to bf
	//left left case
	if(bf>1 && root->left->data > val)
		return right_rotation(root);
	//right right case
	if(bf<-1 && root->right->data < val)
		return left_rotation(root);
	//left right case
	if(bf>1 && root->left->data<val){   //first left with root->left then right with org. root
		root->left=left_rotation(root->left);
		return right_rotation(root);
	}
	//right left case
	if(bf<-1 && root->right->data > val){
		root->right=right_rotation(root->right);
		return left_rotation(root);
	}

	return root;
}
void pre_order_traversal(Node *root){
	if(root!=0){
		cout<<root->data<<" ";
		pre_order_traversal(root->left);
		pre_order_traversal(root->right);
	}
}
int main(){
	Node *root=0;
	root=insertion(root,14);
	root=insertion(root,17);
	root=insertion(root,11);
	root=insertion(root,7);
	root=insertion(root,53);
	
	root=insertion(root,4);
	root=insertion(root,13);
	root=insertion(root,12);
	root=insertion(root,8);
	root=insertion(root,60);
	root=insertion(root,19);
	root=insertion(root,16);
	root=insertion(root,20);
	
	pre_order_traversal(root);
	cout<<endl;
	cout<<root->data;
	return 0;
}