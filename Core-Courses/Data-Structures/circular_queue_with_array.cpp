// in normal queue , if dequeue elements front will increase and indexes 
// before front will become useless.
// so, we should use circular queue to use those indexes after using last elements.

#include <bits/stdc++.h>
using namespace std;
class circular_queue 
{
	int size; //can store elements (size-1)
	int rear;
	int front; //before index of the first element
	int *arr;
	int elements;
public:
	circular_queue(int n){
		size=n+1;//index start from 1,, so +1
		rear=front=elements=0; //for circular queue
		//!-1 bcz %size will never be -1 thus it will never full
		arr=new int();
	}
	//here the different thing is , we have to use (a+1)%size instead of a++
	//thus it will circularly come to fill the useless indices
	int isfull(){
		if((rear+1)%size==front)
			return 1;
		return 0;
	}
	int isempty(){
		if(rear==front)
			return 1;
		return 0;
	}
	void enqueue(int x){
		if(!isfull()){
			rear=(rear+1)%size;
			arr[rear]=x;
			cout<<"enqueue succeeded!\n";
			elements++;
		}else
		cout<<"Queue overflowed!\n";
	}
	int dequeue(){
		if(!isempty()){
			  
			front=(front+1)%size;
			int val=arr[front]; 
			elements--;
			return val;
		}
		return -1;
	}
	 int Front() {
        if(isEmpty())
        return -1;
       
        return arr[(front+1)%size];
    }
    
    int Rear() {
        if(isEmpty())
        return -1;
        return arr[rear];
    }
    
	void display()
    {
        if (isempty())
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Queue elements: \n";
        int i = (front + 1) % size;
        while (i != (rear + 1) % size)
        {
            cout << arr[i] <<endl;
            i = (i + 1) % size;
        }
        cout << endl;
    }
	
};
int main()
{
	int n;
	cin>>n;
	circular_queue c(n);

	for (int i = 1; i < n; ++i)
	{
		int x;
		cin>>x;
		c.enqueue(x);  //enque happens size-1 times
	}
	int val=c.dequeue();
	cout<<"Dequeue value="<<val<<endl;

	if(c.isfull()) cout<<"FUll\n";
	if(c.isempty()) cout<<"Empty\n";
	c.enqueue(19);
	c.enqueue(19);
	c.dequeue();

	c.display();


	return 0;
}