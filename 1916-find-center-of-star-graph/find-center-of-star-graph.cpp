class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>freq;
        for (int i=0;i<2;i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;

        }
        for (auto &[val,f]:freq){
            if(f>1){
                return val;
            }
        }
        return NULL;
        
    }
};