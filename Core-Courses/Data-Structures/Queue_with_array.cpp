//FIRST IN FIRST OUT (FIFO)

#include <bits/stdc++.h>
using namespace std;
class Queue
{
	int size;
	int front;//front is the before index of first element
	int back;  //back is the  index of last element
	int *arr;
public:
	Queue(int n){
		size=n;
		front=back=-1;
		arr=new int();
	}
	int isfull(){
		if(back==size-1)
			return 1;
		return 0;
	}
	int isempty(){
		if(back==front)
			return 1;
		return 0;
	}
	int first_element(){
		return arr[++front];
	}
	void enqueue(int n){ //use back/rear to push
		if(!isfull()){
			arr[++back]=n;
		}else
		cout<<"Array is full!\n";
	}
	int dequeue(){ //use front to pop
		if(!isempty()){
			return first_element();
		}
		return -1;
	}
	void display(){
		cout<<"The array is:\n";
		for(int i=front+1; i<=back; i++)
			cout<<arr[i]<<endl;
	}
	
};
int main(){
	
	int n;
	cin>>n;
	Queue q(n);
	for(int i=0; i<n; i++){
		int x;
		cin>>x;
		q.enqueue(x);
	}
	q.display();
	cout<<"After dequeueing:\n";
	int i=q.dequeue();
	if(i!=-1) cout<<i<<endl;
	else cout<<"Array is empty\n";
	if(q.isfull()) cout<<"Full\n"; //showing both full and empty because there is no element left and also there are no space
	q.display();

	return 0;
}