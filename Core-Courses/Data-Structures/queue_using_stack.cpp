class MyQueue {
public:
//Making Queue using stack
    stack<int>st;
     vector<int>v;
    MyQueue() {
        
    }
    //1 2 3 4 5 vector
    //5 4 3 2 1 stack
    void push(int x) {
        v.push_back(x);
        while(!st.empty()){
            st.pop();
        }
        for(int i=v.size()-1; i>=0; i--){
            st.push(v[i]);
        }
    }
    
    int pop() {
        int x=st.top();
        st.pop();
        v.erase(v.begin()+0); //for queue using stack arr is the queue so remove first element(FIFO)
        return x;
    }
    
    int peek() {
        return st.top();
    }
    
    bool empty() {
        if(st.empty())
        return 1;
        return 0;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */