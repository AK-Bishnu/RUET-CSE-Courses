#include <bits/stdc++.h>
using namespace std;
class Deque{
    int size;
    int rear;
    int front;
    int *arr;
    int capacity;
public:
    Deque(int n){
        capacity=n;
        size=0;
        front=rear=-1;
        arr=new int[capacity];
    }
    bool isFull(){
        return size==capacity;
    }
    bool isEmpty(){
        return size=0;
    }
    void PushFront(int x){
        if(isFull()){
            cout<<"Overflow\n";
            return;
        }
        if(isEmpty()){
            front=rear=0;
        }else{
            front=(front-1+capacity)%capacity;
        }
        arr[front]=x;
        size++;
        
    }
};
int main(){

    return 0;
}