// Properties:: (type of binary tree)
// 1.All nodes of the left subtree are lesser.
// 2.All nodes of the right subtree are greater.
// 3.left and right subtree are also BST.
// 4.There are no duplicare nodes.

// 5.InOrder Traversal of a BST gives an ascending sorted

#include <bits/stdc++.h>
using namespace std;
class Node{
public:
	int data;
	Node *left;
	Node *right;
};
class binary_search_tree{
public:
	Node *createNode(int val){
		Node *p=new Node();
		p->data=val;
		p->left=0;
		p->right=0;
		return p;
	}

	//checking the tree is BST or not using inOrder traversal
	int isBST(Node *root){  //left->root->right
		static int prev=0;  //in a recursive function value is not affected,it'll remain the updated value
		if(root!=0){
			isBST(root->left);
			if(root->data<prev)
				return 0;
			prev=root->data;
			isBST(root->right);
		}
		return 1;
	}
	void inOrder_Traversal(Node *root){  //left->root->right
		if(root!=0){
			inOrder_Traversal(root->left);
			cout<<root->data<<" ";
			inOrder_Traversal(root->right);
		}
	}

	//Searching in a BST 
	//usually O(log n)  but if the tree is like single L.L. O(n)
	Node *Search_Recursively(Node *root, int element){
		if(root==0)
			return 0;
		if(root->data==element)
			return root;
		else if(root->data>element)
			return Search_Recursively(root->left, element);
		else
			return Search_Recursively(root->right, element);
	} 

	Node *Search_Iteratively(Node *root, int  element){
		while(root!=0){
			if(root->data==element)
				return root;
			else if(root->data>element)
				root=root->left;
			else
				root=root->right;
		}
		return 0;
	}
	void insertion(node *root,int val){
   node *prev=0,*curr=root;
   while(curr){
       prev=curr;
       if(curr->key<val)
       curr=curr->right;
       else
       curr=curr->left;
   }
   node *n=new node(val);
   if(!prev)
   root=n;
   else if(prev->key<val)
   prev->right=n;
   else 
   prev->left=n;
}

	//Deletion
// 	Node *inOder_Predecessor(Node *root){ //in inorder tra. pre element of any element is left's top right ele
// 		root=root->left;
// 		while(root->right!=0)
// 			root=root->right;
// 		return root;
// 	}
// 	Node *deletion(Node *root, int val){
// 		Node *io_pre;
// 		if(root==0)
// 			return 0;
// 		if(root->left==0&&root->right==0){
// 			free(root);  //for leaf node, just delete the node , that's it!
// 			return 0;
// 		}
// 		if(root->data==val){
// //have 2 option;replace with left or right value
// 			//here i choose left so that predecessor else postdecessor
// 			io_pre=inOder_Predecessor(root);
// 			root->data=io_pre->data;
// 			root->left=deletion(root->left,io_pre->data);  //to set the value after deletion
// 		}else if(root->data<val)
// 			root->right=deletion(root->right, val);
// 		else
// 			root->left=deletion(root->left, val);
// 		return root;
// 	}
node *ip(node *root){
    if(root->left)
    root=root->left;
    while(root->right)
    root=root->right;
    
    return root;
}
node *deletion(node *root, int val){
    if(!root) return 0;
    if(root->key==val){
        if(!root->left && !root->right){
           delete root;
            return 0;
        }
        if(!root->left){
           node *tem=root->right;
           delete root;
           return tem;
        }
        if(!root->right){
           node *tem=root->left;
           delete root;
           return tem;
        }
        node *n=ip(root);
        root->key=n->key;
        root->left=deletion(root->left, n->key);
    }else if(root->key<val)
    root->right=deletion(root->right,val);
    else
    root->left=deletion(root->left,val);
    
    return root;
}

};	
int main(){
	binary_search_tree bt;
	Node *p=bt.createNode(4);
	Node *p1=bt.createNode(2);
	Node *p2=bt.createNode(6);
	Node *p3=bt.createNode(1);
	Node *p4=bt.createNode(3);
	
	p->left=p1;
	p->right=p2;
	p1->left=p3;
	p1->right=p4;
	//above tree is like this
		// 	   4
		// 	  / \
		//   2   6
		//  /\ 
        // 1  3
	// bt.inOrder_Traversal(p);
	// cout<<endl;
	if(bt.isBST(p))
		cout<<"YES! It's a Binary Search Tree\n";
	else
		cout<<"No! It's not a Binary Search Tree\n";

	// Node *ptr=bt.Search_Recursively(p,6);
	// if(ptr==0)
	// 	cout<<"element not found\n";
	// else
	// 	cout<<ptr->data<<" found\n";
	
	// Node *ptr=bt.Search_Iteratively(p,3);
	// if(ptr==0)
	// 	cout<<"element not found\n";
	// else
	// 	cout<<ptr->data<<" found\n";
	cout<<"Before insertion\n";
	bt.inOrder_Traversal(p);
	cout<<endl;
	cout<<"After insertion\n";
	bt.insertion(p,5);
	bt.inOrder_Traversal(p);
	cout<<endl;
	bt.deletion(p,2);
	bt.inOrder_Traversal(p);
	cout<<endl;
	return 0;
}