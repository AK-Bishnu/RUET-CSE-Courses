#include <bits/stdc++.h>
using namespace std;
void Tower_of_Hanoi(int n,char src,char dest,char aux){
	if(n>1){
		Tower_of_Hanoi(n-1,src,aux,dest);
		Tower_of_Hanoi(1,src,dest,aux);
		Tower_of_Hanoi(n-1,aux,dest,src);
	}else
	cout<<"Move the top disk from "<<src<<" to "<<dest<<endl;
}
int main(){

	int n;
	cin>>n;
	char src='A',dest='C',aux='B';
	Tower_of_Hanoi(n,src,dest,aux);
	return 0;
}