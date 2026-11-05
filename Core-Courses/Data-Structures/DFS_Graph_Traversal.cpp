#include <bits/stdc++.h>
using namespace std;

//recursion formula
void dfs(vector<int> adj[],unordered_map<int,int>&m,vector<int>&v,int node){
        m[node]++;
        v.push_back(node);
        for(auto it:adj[node]){
            if(!m[it]){
                dfs(adj,m,v,it);
            }
        }
    }
    vector<int> dfsOfGraph(int V, vector<int> adj[]) {
        // Code here
        unordered_map<int,int>m;
        vector<int>v;
        dfs(adj,m,v,0);
        
        return v;
    }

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

	//DFS implementation


// step1: push any node on the top of the stack;
// step2: store the top node , pop the node and marked in the visited array (if not pre visited);
// step3: push all the adjacent nodes of the stored node that's not visited;
// step4: repeat step 2 & 3 until stack is not empty;



	stack<int>st;
	int visited[7]={0};

	int source=0;
	st.push(source);
	 
	while(!st.empty()){
		int node=st.top();
		st.pop();

	if(visited[node]==0){
		visited[node]=1;
		cout<<node<<" ";
	}
		
		for(int j=0; j<7; j++){
			if(graph[node][j]==1 && visited[j]==0){
				st.push(j);
			}
		}
	}

	return 0;
}