#include <bits/stdc++.h>
using namespace std;

	// using this graph

	// 0---1
	// |\  |
	// | \ |
	// |  \|
	// 2---3
	// \   /
	//  \ /
	//   4
	//  / \
	// 5   6

	//Adjacency Matrix- representation of graph
	int graph[7][7]={
	//   0 1 2 3 4 5 6
		{0,1,1,1,0,0,0}, //for 0's linked elements
		{1,0,0,1,0,0,0}, //for 1's linked elements
		{1,0,0,1,1,0,0}, //for 2's linked elements
		{1,1,1,0,1,0,0}, //for 3's linked elements
		{0,0,1,1,0,1,1}, //for 4's linked elements
		{0,0,0,0,1,0,0}, //for 5's linked elements
		{0,0,0,0,1,0,0}, //for 6's linked elements
	};

int main(){

	//BFS implementation

// Step1: push any node in the queue;
// Step2: mark visited each node that inserted in the queue;
// Step3: pop the front node , push all the adjacent nodes that not visited and mark visited;
// Step4: repeat step 3 until the queue isnot empty;

	queue<int>q;
	int visited[7]={0};

	int source=0;
	q.push(source);
	visited[source]=1; //visit immediate nodes that pushed
	cout<<source<<" ";

	while(!q.empty()){
		int node=q.front();
		q.pop();
		for(int i=0; i<7; i++){
			if(graph[node][i]==1 && visited[i]==0){
				q.push(i);
				visited[i]=1;
				cout<<i<<" ";
			}
		}

	}

	return 0;
}