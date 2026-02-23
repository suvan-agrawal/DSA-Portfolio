// class MinStack {
//     stack<pair<int,int>> st;
// public:
//     MinStack() {
        
//     }
    
//     void push(int val) 
//     {
//         if(st.empty())
//         {
//             st.push({val,val});
//         }    
//         else
//         {
//             st.push({val,min(val,st.top().second)});
//         }
//     }
    
//     void pop() 
//     {
//         return st.pop();    
//     }
    
//     int top() 
//     {
//         return st.top().first;    
//     }
    
//     int getMin() 
//     {
//         return st.top().second;    
//     }
// };

// /**
//  * Your MinStack object will be instantiated and called as such:
//  * MinStack* obj = new MinStack();
//  * obj->push(val);
//  * obj->pop();
//  * int param_3 = obj->top();
//  * int param_4 = obj->getMin();
//  */

class MinStack {
    stack<long long> st;
    long long mini;
    long long x;
public:
    MinStack(){}
    
    void push(int val) 
    {
        if(st.empty())
        {
            st.push(val);
            mini = val;
        }   
        else
        {
            if(val >= mini) st.push(val);
            else
            {
                st.push(2LL * val - mini);
                mini = val;
            }
        }
    }
    
    void pop() 
    {
        if(st.empty()) return;
        x = st.top();
        st.pop();  // in and how we have to pop but if it is in mini means it is modified the mini should also be pop
        if(x < mini)
        {
            mini = 2*mini-x;  // in mini we got the prev mini
        }
    }
    
    int top() 
    {
        if(st.empty()) return -1;
        x = st.top();
        if(mini <= x) return x;
        else return mini;
    }
    
    int getMin() 
    {
        return mini;  
    }
};