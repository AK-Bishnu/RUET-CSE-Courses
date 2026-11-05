#include <bits/stdc++.h>
using namespace std;
class Array{
public:
	void create_arr(int a[], int size){
		for (int i = 0; i < size; ++i)
		{
			int x=rand()%20;
			a[i]=x;
		}
	}
	void traversal(int arr[], int size){
		cout<<"Current size of the Array = "<<size<<endl;
		for (int i = 0; i < size; ++i)
		{
			cout<<arr[i]<<" ";
		}
		cout<<endl;
	}

	void insertion(int *arr, int &size, int index, int val){
		for(int i=size-1; i>=index; i--){
			arr[i+1]=arr[i];
		}
		arr[index]=val;
		size++;
	}
	void deletion(int *arr, int &size, int index){
		for(int i=index; i<size; i++)
			arr[i]=arr[i+1];
		size--;
	}
	int Binary_Search(int *arr, int size, int val){
		int left=0,right=size-1;
		while(left<=right){
			int mid=(left+right)/2;
			if(arr[mid]==val)
				return mid;
			if(arr[mid]>val)
				right=mid-1;
			else
				left=mid+1;
		}
		return -1;
	}
};
int main(){
	int size=5;
	int arr[10000];
	Array a;
	a.create_arr(arr,size);
	a.traversal(arr,size);

	cout<<"After insertion\n";
	a.insertion(arr,size,2,25);
	a.traversal(arr,size);

	cout<<"After deletion\n";
	a.deletion(arr,size,4);
	a.traversal(arr,size);

	sort(arr,arr+size);
	cout<<"After Sorting\n";
	a.traversal(arr, size);
	int in=a.Binary_Search(arr,size,9);
	if(in==-1)
		cout<<"Element not found\n";
	else
		cout<<arr[in]<<" found at index "<<in<<endl;
	return 0;
}