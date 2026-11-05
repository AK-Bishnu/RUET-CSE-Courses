#include <bits/stdc++.h>
using namespace std;
class Node{
public:
	int data;
	Node *left;
	Node *right;
};
class binary_tree{
public:
	Node *createNode(int val){
		Node *p=new Node();
		p->data=val;
		p->left=0;
		p->right=0;
		return p;
	}
	//recurssively called in stack and pause until the con. is false and finish task in LIFO
	void preOrder_Traversal(Node *root){  //root -> left elements-> right elements
		if(root!=0){
			cout<<root->data<<" ";
			preOrder_Traversal(root->left);
			preOrder_Traversal(root->right);
		}
	}
	void postOrder_Traversal(Node *root){ //left->right->root
		if(root!=0){
			postOrder_Traversal(root->left);
			postOrder_Traversal(root->right);
			cout<<root->data<<" ";
		}
	}
	void inOrder_Traversal(Node *root){  //left->root->right
		if(root!=0){
			inOrder_Traversal(root->left);
			cout<<root->data<<" ";
			inOrder_Traversal(root->right);
		}
	}
	void level_order_Traversal(Node *root){
		if(root){
			queue<Node*>q;
			q.push(root);
			while(!q.empty()){
				Node *n=q.front();
				q.pop();
				cout<<n->data<<" ";
				if(n->left) q.push(n->left);
				if(n->right) q.push(n->right);
			}
		}
	}
	int maxLevelSum(Node* root) { //level wise sum or traverse
        // Your code here
       int x=INT_MIN;//very negative num
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            int sum=0;
            int l=q.size();
           
            for(int i=0; i<l; i++){
                
                 Node *a=q.front();
                sum+=q.front()->data;
                q.pop();
                
                if(a->left) q.push(a->left);
                if(a->right) q.push(a->right);
            }
            
           x=max(sum,x);
            
        }
        
        return x;
    }
	void fun(Node *root, int &c){
      if(root){
          if(root->left==0 & root->right==0) c++;
          fun(root->left, c);
          fun(root->right,c);
      }
   }
//arr to height balanced BST
   Node *inorder(int arr[], int size,int l, int r){
    if(l>r) return 0;
    int m=(l+r)/2;
    Node *n=new Node(arr[m]);
    n->left=inorder(arr,size,l,m-1);
    n->right=inorder(arr, size,m+1,r);
    
    return n;
}
Node *constructTree (int post[], int size)
{
//code here
sort(post,post+size);
return inorder(post,size,0,size-1);
}
int countLeaves(Node* root)
{
  // Your code here
  int c=0;
  fun(root, c);
  return c;
}
};
int main(){
	binary_tree bt;
	Node *p=bt.createNode(2);
	Node *p1=bt.createNode(4);
	Node *p2=bt.createNode(6);
	Node *p3=bt.createNode(5);
	Node *p4=bt.createNode(8);
	
	p->left=p1;
	p->right=p2;
	p1->left=p3;
	p1->right=p4;
	//above tree is like this
		// 	   2
		// 	  / \
		//   4   6
		//  /\ 
        // 5  8
	//leaves are 5,8,6

	cout<<"PreOrder Traversal:\n";
	bt.preOrder_Traversal(p);
	cout<<endl;
	cout<<"PostOrder Traversal:\n";
	bt.postOrder_Traversal(p);
	cout<<endl;
	cout<<"InOrder Traversal:\n";
	bt.inOrder_Traversal(p);
	cout<<endl;
	cout<<"Level Order Traversal:\n";
	bt.level_order_Traversal(p);
	cout<<endl;
	return 0;
}