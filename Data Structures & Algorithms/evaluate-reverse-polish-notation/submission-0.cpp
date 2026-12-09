class Solution {
public:
    int evalSum(int n1, int n2, string op) {
        if(op == "+") 
            return n1 + n2;
        else if(op == "-")
            return n1 - n2;
        else if(op == "*")
            return n1 * n2;
        else if(op == "/")
            return n1 / n2;

        return 0;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for(int i = 0; i < tokens.size(); i++) {
            if(tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
                int n2 = st.top();
                st.pop();
                int n1 = st.top();
                st.pop();

                int ans = evalSum(n1,n2,tokens[i]);
                st.push(ans);
            }else{
                st.push(stoi(tokens[i]));
            }
            
        }

        return st.top();
    }
};
