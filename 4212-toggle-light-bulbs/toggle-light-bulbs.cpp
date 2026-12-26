class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int> freq; 
        vector<int>ans;

        for(int i=0;i<n;i++){
           freq[bulbs[i]]++;
           


        }
        for(auto &[sw,f]:freq){
            if (f%2!=0){
                ans.push_back(sw);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};