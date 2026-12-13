class Solution {
public:
    string removeKdigits(string num, int k) {
        string st="";
        for ( char c:num){
            while( !st.empty() && k>0 && st.back()>c){
                st.pop_back();
                k--;
            }
            if (!st.empty()|| c!='0'){  // also , handle for leading zeros
            st.push_back(c);

            }
        }
        while( !st.empty() && k>0 ){
                st.pop_back();
                k--;
            }

            return st.empty()?"0":st;
        
    }
};