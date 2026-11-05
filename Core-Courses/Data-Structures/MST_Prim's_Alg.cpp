

// 1.Connected Graph: can traverse between any two vertices in the graph
// 2.Complete Graph: There is always an edge between any two vertices
// 3.SubGraph: A SubGraph of a graph G is a graph whose vertices and edges are subsets of the G

//SPANNING TREE

//  4.Spanning Tree: A Connected SubGraph 'S' of Graph G(V,E) is said to be a Spanning Tree of G if:
// 				(i). All vertices of G must be present in Spanning 
// 				(ii). No of edges in S should be (V-1)

// 5.Number of Spanning Tree of a graph = n^(n-2) [n is the Number of vertices]
// 6.The cost of the Spanning Tree is the sum of the weights of all the edges in the Tree.
//MINIMUM SPANNING TREE (MST)
// 7.The Minimum Spanning Tree is the Spanning Tree of  Minimum cost.
		
// 			  8
// vertice-> (0)----(1)
// 		   	|\  /|
// cost->   10	| \/ | 15
// 			|9/\7|
// 			|/  \|
// 		  (3)----(2)
// 			  0
// There can be 4^2 Spanning Trees.
// here is one:
// 		(0)----(1)
// 		 |
// 		 |
// 		 |
// 		(3)----(2)

// cost= 8+10+0 = 18.


// PRIMS ALGORITHM:
// Step1: pick a starting node,mark visited and add to the MST array ,also to a linked list
// step2: check all the unvisited options(all the linked vertices) for all elements in the MST arr,pick the minimum cost vertice
// step3: for the minimum cost vertice , mark visited, add to the arr also to the linked list
// step4: repeat step 2 & 3 until the MST arr size !=7(for this graph)

#include <bits/stdc++.h>
using namespace std;
int graph[7][7]={ //with cost
	//    0  1  2  3  4  5  6
		{-1,-1, 8,-1,13,17,-1}, //0
		{-1,-1,20,-1,-1,-1, 6}, //1
		{ 8,20,-1,11,-1,-1,-1}, //2
		{-1,-1,11,-1,12,-1,-1}, //3
		{13,-1,-1,12,-1,15,-1}, //4
		{17,-1,-1,-1,15,-1,18}, //5
		{-1, 6,-1,-1,-1,18,-1}, //6
	};

/*			(1)
		    / \
           /   \
	  6	  /     \ 20
		 /		 \
		/         \
	   /    	  (2)
	  (6)    	  /|
    18 |	   8 / |
	   |   17 	/  |
	  (5)-----(0)  | 11
	    \     /    |
	  18 \   /13   |
	      \ /      |
	      (4)-----(3)
	      	   12
*/

class Node
{
public:
	int data;
	Node *next;
};
Node *create_node(int val){
	Node *n=new Node();
	n->data=val;
	n->next=0;
}
void traversal(Node *head){
	while(head!=0){
		cout<<head->data<<" ";
		head=head->next;
	}
	cout<<endl;
}
int main(){
//step 1: 

	int start=6;

Node *n=create_node(start);
Node *head=n;
int visited[7]={0};

vector<int>v;
v.push_back(start);

visited[start]=1;
int total_cost=0;


while(v.size()<7){
	int cost=1e7+10;
	int k1=0,k2=0;
	//step 2
	for(int i=0; i<v.size(); i++){
		int vertice=v[i];
		for(int j=0; j<7; j++){
			if(graph[vertice][j]!=-1 && visited[j]==0){
				int c=graph[vertice][j];
				if(c<cost){
					cost=c;
					k1=vertice;
					k2=j;
				}
			}
		}

	}
	//step 3
	total_cost+=graph[k1][k2];
	visited[k2]=1;
	
	v.push_back(k2);
	Node *p=create_node(k2);
	n->next=p;
	n=p;
}
cout<<total_cost<<endl;
traversal(head);
for(auto it:v)
	cout<<it<<" ";

	return 0;
}
