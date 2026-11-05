
//STABLE ALGORITHM
//A sorting algorithm is stable if it maintains the relative order of records with equal keys (i.e., values). 
//Stability means that two equal elements maintain their relative order before and after sorting. 
//if order is same as the order is input array
//7 7 8 7 after sorting 7 7 7 8 here 7's order are like input order(index)
//hence it's called stable algorithm

//ADAPTIVE ALGORITHM
////if don't need to check the conditions for already sorted array its called Adapted algorithm
//if already sorted we can determine by only one pass others don't need
//efficient while sorted


#include <bits/stdc++.h>
using namespace std;
const int n=7;
int arr[n];
void create_arr(){
	for(int i=0; i<n; i++){
		int x=rand()%20;
		arr[i]=x;
	}
}
void display(){   //void display(int *a, int n)
	for(int i=0; i<n; i++)
		cout<<arr[i]<<" ";
	cout<<endl;
}

//Bubble sorting
//for every pass largest number go to end the of the array and
//The algorithm gets its name because smaller elements "bubble" to the top of the list (front), and larger elements "sink" to the bottom (end).
//Complexity: T.C: O(n^2) , S.C: O(1);
//stable algorithm
//Not usually adaptive but can make adaptive 
void bubble_sort(){
	for(int i=0; i<n-1; i++){  //for every pass
		int issorted=1;
		for(int j=0; j<n-1-i; j++){ //for each pass comparisons
			if(arr[j]>arr[j+1]){    //if '<' then descending order
				int tem=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=tem;
				issorted=0;
			}
		}
		if(issorted)  //for adaptive alg, O(n) for sorted array
			return;
	}
}

//Insertion sorting
//It is much like the way you might sort playing cards in your hands: you take one card at a time and insert it into its correct position among the already sorted cards.
//Complexity: T.C: O(n^2) , S.C: O(1);
//stable and adaptive(highly , best case O(n));
//not immediate usage like bubble sort(can get largest element at first pass)
void insertion_sort(){
	for(int i=1; i<=n-1; i++){
		int key=arr[i];
		int j=i-1;
		while(j>=0&&arr[j]>key){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
}

//Selection Sorting
// It works by repeatedly selecting the minimum element (assuming ascending order) from the unsorted part of the array and swapping it with the first unsorted element
//check the smallest num and swap at left in every pass
//Complexity: T.C: O(n^2) , S.C: O(1);
//neither stable nor adaptive
//minimum number of swaps
void selection_sort(){
	for(int i=0; i<n-1; i++){
		int index_to_swap=i;
		for(int j=i+1; j<n; j++){
			if(arr[j]<arr[index_to_swap])
				index_to_swap=j;
		}
		int tem=arr[i];
		arr[i]=arr[index_to_swap];
		arr[index_to_swap]=tem;
	}
}

//Count Sorting
//Counting Sort works by determining the frequency of each distinct element in the input array and then using this frequency information to place each element in its correct position in the output array.
//one of the fastest
//Complexity: 
//advantage: T.C: O(n+k){k=difference between the maximum and minimum values)} 
//Disadvantage= There is a extra space needed for extra array. S.C:O(n+k);
//Stable but not adaptive
void count_sort(){
	int Max=0;
	for (int i = 0; i < n; ++i)  //find the max num in the array
	{
		if(arr[i]>Max)
			Max=arr[i];
	}
	int count_array[Max+1]={0}; //from 0 to Max number
	for(int i=0; i<n; i++){
		count_array[arr[i]]++;
	}
	int i=0,j=0;
	while(i<=Max){ //iterate ofo count array
		if(count_array[i]>0){
			arr[j]=i;
			count_array[i]--;
			j++;
		}else
			i++;
	}

}

//Merge Sorting 
//Merge sort is a divide-and-conquer algorithm that divides the input array into two halves, recursively sorts each half, and then merges the two sorted halves to produce the sorted output.
//Merging::two sorted arrays or two parts of a single array into a single array comparing two elements correspondingly
//Merge sort: splitting the array into halves until get single element's subarrays and merging them in sorted 
//Time complexity: O(nlog n), space complexity: O(n) for additional array 
//Stable but generally not adaptive
void merge(int a[], int mid, int low, int high){
	int i,j,k,b[high+1];
	i=low;
	j=mid+1;
	k=low;

	while(i<=mid && j<=high){
		if(a[i]<a[j]){
			b[k++]=a[i++];
		}else{
			b[k++]=a[j++];
		}
	}
	while(i<=mid){
		b[k++]=a[i++];
	}
	while(j<=high){
		b[k++]=a[j++];
	}
	for(int i=low; i<=high; i++){
		a[i]=b[i];
	}
}
void merge_sort(int a[], int low, int high){
	if(low<high){
		int mid=(low+high)/2;
		merge_sort(a,low,mid);
		merge_sort(a,mid+1,high);
		merge(a,mid,low,high);

	}
}

//Quick Sorting::
//Quick Sort is a highly efficient and commonly used sorting algorithm that employs a divide-and-conquer strategy to sort elements. It works by selecting a 'pivot' element from the array and partitioning the other elements into two sub-arrays, according to whether they are less than or greater than the pivot. The sub-arrays are then sorted recursively.
//W.C:O(n^2), B/A. C: O(nlogn)
//neither stable nor adaptive
int partition(int a[], int low, int high){
	int pivot=a[low];
	int i=low+1,j=high;

	do{
	while(a[i]<=pivot){  //stop until get a greater element than pivot
		i++;
	}
	while(a[j]>pivot){  //stop until get a smaller or equal element than pivot
		j--;
	}
	if(i<j){  //swap after getting both above
		int tem=a[i];
		a[i]=a[j];
		a[j]=tem;
	 }
	}while(i<j);

	int tem=a[low];
		a[low]=a[j];
		a[j]=tem;
	return j;
}
void quick_sort(int a[],int low,int high){
	if(low<high){
		int partition_index=partition(a,low,high);
		quick_sort(a,low,partition_index-1);//sort left subarray
		quick_sort(a,partition_index+1, high);//sort right subarray
	}
}

int main(){
//for bubble sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After Bubble Sorting:\n";
	bubble_sort();
	display();
	cout<<endl;
//for insertion sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After insertion Sorting:\n";
	insertion_sort();
	display();
	cout<<endl;
//for selection sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After selection Sorting:\n";
	selection_sort();
	display();
	cout<<endl;
//for count sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After count Sorting:\n";
	count_sort();
	display();
	cout<<endl;
//for merge sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After merge Sorting:\n";
	merge_sort(arr,0,n-1);
	display();
	cout<<endl;
//for quick sorting
	cout<<"Original Array:\n";
	create_arr();
	display();
	cout<<"After quick Sorting:\n";
	quick_sort(arr,0,n-1);
	display();
	cout<<endl;




	return 0;
}