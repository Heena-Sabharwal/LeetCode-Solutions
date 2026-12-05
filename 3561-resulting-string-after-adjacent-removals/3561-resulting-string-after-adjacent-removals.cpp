class Solution {
public:
    string resultingString(string s) {
        stack <char> st;

        for(auto c:s){
            if(st.empty()){
                st.push(c);
            }
            else{
                if(abs(st.top()-c)==1 || (st.top()=='a' && c=='z') || (st.top()=='z' && c=='a')){
                    st.pop();
                }
                else{
                    st.push(c);
                }
            }
        }

        string res="";

        while(st.size()>0){
            res+=st.top();
            st.pop();
        }

        reverse(res.begin(),res.end());

        return res;
    }
};