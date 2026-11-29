class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int Find(int i) {
        if (i == parent[i]) {
            return i;
        }
        return parent[i] = Find(parent[i]);
    }
    void Union(int a, int b) {
        int x = Find(a);
        int y = Find(b);
        if (x != y) {
            if (rank[x] < rank[y]) {
                swap(x, y);
            }
            parent[y] = x;
            if (rank[x] == rank[y]) {
                rank[x]++;
            }
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& res,vector<vector<int>>& req) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }

        vector<bool> ans;

        for(auto & req : req){
        bool canBeFriends= true;
            int u = Find (req[0]);
            int v= Find (req[1]);
            
            if( u !=v){
                for (auto & res: res){
                    
                    if (u == Find(res[0]) && v==Find(res[1]) || u == Find(res[1]) && v== Find(res[0]) ){
                        canBeFriends= false;
                        break;
                    }
                }
                if(canBeFriends){
                    Union(req[0],req[1]);
                }
            }
            ans.push_back(canBeFriends);
        }
        return ans;
                                    
    }
};