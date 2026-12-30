class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map <string,int> mp; //val, freq

        for(int i=0;i<n;i++){
            mp[arr[i]]++;
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if (mp[arr[i]]>1) continue;
            if (cnt+1==k){
                return arr[i];
            }
            cnt++;
        }

        return "";

        
    }
};