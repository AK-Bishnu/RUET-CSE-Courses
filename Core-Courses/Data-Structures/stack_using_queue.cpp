class MyStack {
public:
//stack using queue
    queue<int>q;
    vector<int>v;
    MyStack() {

    }
    //1 2 3 4 5 vector 
    //5 4 3 2 1 queue
    
    void push(int x) {
        v.push_back(x);
        while(!q.empty()) q.pop();
        for(int i=v.size()-1; i>=0; i--){
            q.push(v[i]);
        }
       
    }
    
    int pop() {
        int x=q.front();
        q.pop();
        v.pop_back(); //for stack using queue arr is the stack so remove last element(LIFO)
        return x;
    }
    
    int top() {
     return q.front();   
    }
    
    bool empty() {
        if(q.empty())
        return 1;
        return 0;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */