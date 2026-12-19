class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n= words.size();
        int ns= s.size();

        //words size add upto s ?
        int ts= 0;
        int req_word=0;
        for (auto & word:words){
            ts+=word.size();
            if (ns== ts){
                req_word++;
                break;
            }
            else if(ts<ns){
                req_word++;
                continue;
            }
            else{
                return false;
            }
        }
        if (ns!= ts){
               return false;
            }

            string a;

       for ( int i=0;i<req_word;i++){
        a+=words[i];
       }

       return s==a;

        
    }
};