class Solution {
public:
    string resultingString(string s) {
        
        stack <char> st;
        for(char ch: s){
            if (st.empty()){
                st.push(ch);


            }
            else{
                if (st.top()== ch+1 ||st.top()==ch-1){

                    st.pop();
                }
                else{
                    if(st.top()=='a' && (ch==ch+1 ||ch=='z')){// these are edge case
                        st.pop();

                    }
                    else if(st.top()=='z' &&( ch==ch-1 ||ch=='a')){
                        st.pop();
                    }
                    else{

                    st.push(ch);
                    }
                }

            }
        }

        //generating string;
        string ans;
        while ( !st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(begin(ans),end(ans));
        return ans;
    }
};