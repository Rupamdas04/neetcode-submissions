class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int val = 0;

        stack<int>st;

        for(auto token : tokens){
             if (token != "+" && token != "-" && token != "*" && token != "/") {  // FIX: replaces isdigit
                int num = stoi(token);
                st.push(num);
            }
            else{
                int first =st.top();
                st.pop();
                int second = st.top();
                st.pop();

                if(token =="+"){st.push(first+second);}
                else if(token =="-"){st.push(second-first);}
                else if(token =="*"){st.push(first*second);}
                else if(token=="/")st.push(second / first);

            }
        }
        return st.top();
        
    }
};
