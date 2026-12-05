class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> g(numCourses);
        for(auto& p : prerequisites) {
            g[p[1]].push_back(p[0]);
        }

        vector<int> colors(numCourses);
        auto dfs = [&](this auto&& dfs, int x) ->bool {
            colors[x] = 1;
            for(int y : g[x]){
                if(colors[y] == 1 || colors[y] == 0 && dfs(y)) {
                    return true;
                }
            }
            colors[x] = 2;
            return false;
        };

        for(int i = 0; i < numCourses ; i++){
            if(colors[i] ==0 && dfs(i)){
                return false;
            }
        }
        return true;
    }
};