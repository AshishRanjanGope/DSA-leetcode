class Solution {
public:
    void DFS(vector<vector<int>>& graph,int node, int dest,vector<int> &result,vector<vector<int>> &ans){
            result.push_back(node);
        if (node==dest){
            ans.push_back(result);
          

        }
        for ( auto & v : graph[node]){
            DFS(graph, v,dest,result,ans);
            result.pop_back();
            

        }

    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int dest= graph.size()-1;
        vector<vector<int>> ans;
        vector<int> result;
        
        DFS(graph, 0, dest,result, ans);
        return ans;


        
    }
};