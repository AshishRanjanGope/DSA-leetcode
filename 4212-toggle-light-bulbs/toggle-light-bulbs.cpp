class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       int n=bulbs.size();
       set<int> onbulbs;
       for(auto &x:bulbs){
        if(onbulbs.find(x)==onbulbs.end()){
            onbulbs.insert(x);
            continue;
        }
        onbulbs.erase(x);
       }
       return vector<int> (onbulbs.begin(),onbulbs.end());
        
    }
};