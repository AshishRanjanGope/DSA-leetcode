class Solution {
public:
//kahn algo 
vector <int> topoSort(unordered_map<int, vector<int>> &adj, vector<int> & indegree){
    queue<int> que;
    for (int i =0;i<adj.size();i++){
        if (indegree[i]==0)
            que.push(i);
        
    }
    vector <int> result;
    while (!que.empty()){
        int u = que.front();
        que.pop();
        result.push_back(u);
        for (auto & v: adj[u]){
            indegree[v]--;


            if( indegree[v]==0){
                que.push(v);
            }
        }
    }
    return result.size()==adj.size()? result: vector<int> ();// to check cyclic ggraph


}




    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        // starting steps (assigning group to loners)
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step -1 (Make itemGraph and itemIndgree)
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        for (int i = 0; i < n; i++) {
            itemGraph[i] = vector<int>(); // empty vec
        }

        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);
        for (int i = 0; i < m; i++) {
            groupGraph[i] = vector<int>(); // empty vec
        }

        // filling the empty vec

        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[i] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }
        // topo Sort
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector <int> groupOrder= topoSort(groupGraph,groupIndegree);

        unordered_map<int, vector<int> >groupToitemsInorder;
        for ( int &item : itemOrder){
                   int itemGroup = group[item];
                   groupToitemsInorder[itemGroup].push_back(item);

        }
        vector<int> result;
        for(int & group : groupOrder){
            result.insert(result.end(), groupToitemsInorder[group].begin(),groupToitemsInorder[group].end());
        }
        return result;

    }
};