class MyQueue {
public:
    stack<int>st;
    stack<int>helper;
    MyQueue() {
        
    }
    
    void push(int x) {
        st.push(x);
    }
    
    int pop() { //pop at bottom
        while(st.size()>0){
            int x=st.top();
            st.pop();
            helper.push(x);
        }
        int x=helper.top();
        helper.pop();
        while(helper.size()>0){
            int x=helper.top();
            helper.pop();
            st.push(x);
        }
        return x;
    }
    
    int peek() {
          while(st.size()>0){
            int x=st.top();
            st.pop();
            helper.push(x);
        }
        int x=helper.top();
        while(helper.size()>0){
            int x=helper.top();
            helper.pop();
            st.push(x);
        }
        return x;
    }
    
    bool empty() {
        if(st.size()==0) return true;
        else return false;
    }
};
