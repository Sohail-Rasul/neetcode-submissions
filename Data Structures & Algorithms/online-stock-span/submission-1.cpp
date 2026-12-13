class StockSpanner {
public:
    stack<int> st;
    StockSpanner() {
        
    }
    
    int next(int price) {
        st.push(price);
        if(st.size()==1){
            return 1;
        }
        int ctr=1;
        stack<int> copy;
        copy = st;
        int top = copy.top();
        copy.pop();
        while(!copy.empty()){
            if(top >= copy.top()){
                ctr++;
                copy.pop();
            } 
            else{
                break;
            }
        }

        return ctr;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */