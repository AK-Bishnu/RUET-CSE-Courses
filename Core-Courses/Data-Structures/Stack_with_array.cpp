//LAST IN FIRST OUT (LIFO)

#include <bits/stdc++.h>
using namespace std;
class Stack{
	int size;
	int top;
	int *arr;
public:
	void create_Stack(int max_sz){
	size=max_sz;
	top=-1;
	arr=new int();
}
int isfree(){
	if(top==size-1) return 0;
	return 1;
}
int isempty(){
	if(top==-1) return 0;
	return 1;
}
void push(int x){
	if(isfree())
		arr[++top]=x;
	else cout<<"Stack overflow!\n";
}
void pop(){
	if(isempty()) top--;
	else cout<<"Stack is empty\n";
}
//position starts from top and count from 1
void peek(int pos){
	int index=top-pos+1;
	if(index>=0)
		cout<<arr[index]<<endl;
	else
		cout<<"Invalid position\n";
}
int topMost(){
	return arr[top];
}
int bottomMost(){
	return arr[0];
}
};

int main(){
	int n;
	cin>>n;
	Stack st;
	st.create_Stack(n);
	for (int i = 0; i < n; ++i){
		int x;
		cin>>x;
	  st.push(x);
	}
	
	for (int i = 1; i <= n; ++i) //starts from top 
	{
		st.peek(i);
	}
	cout<<"Top element= "<<st.topMost()<<endl;
	cout<<"Bottom element= "<<st.bottomMost()<<endl;
	

	
	return 0;
}