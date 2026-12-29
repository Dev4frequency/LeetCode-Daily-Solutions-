class Solution {
    vector<bool> visit;
    vector<int> inDeg;
    vector<vector<int>> adj;
    vector<int> dp;
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        inDeg.resize(n, 0);
        adj.resize(n);
        visit.resize(n, false);
        for(auto& e : edges){
            adj[e[0]].push_back(e[1]);
            ++inDeg[e[1]];
        }
        dp.resize(1<<n, -1);
        return dfs(0, 1, n, score);
    }
    
    int dfs(int state, int ind, int n, vector<int>& score){
        if(ind > n) {
            return 0;
        }
        if(dp[state] != -1) return dp[state];
        int result = 0;
        for(int i=0; i<n; ++i){
            if(inDeg[i] == 0 && visit[i] == false){
                visit[i] = true;
                for(auto next : adj[i]){
                    --inDeg[next];
                }
                int newState = state | (1<<i);
                result = max(result, ind*score[i] + dfs(newState, ind+1, n, score));
                visit[i] = false;
                for(auto next : adj[i]){
                    ++inDeg[next];
                }
            }
        }
        return dp[state] = result;
    }
};