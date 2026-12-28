class Solution {
public:
typedef long long int ll;
    
    int minLights(vector<int>& lights) {
        const int n = lights.size();
        int ans = 0, cnt = 0;

        vector<int> pre(n + 1);

        for (int i = 0; i < n; i++){
            if (lights[i] != 0){
                int l = max(0, i - lights[i]), r = min(n - 1, i + lights[i]);
                pre[l] = pre[l] + 1;
                pre[r + 1] = pre[r + 1] - 1;
            }
        }

        for (int i = 1; i <= n; i++){
            pre[i] = pre[i - 1] + pre[i];
        }

        pre.back() = -1;

        for (int i = 0; i <= n; i++){
            if (pre[i] == 0){
                cnt++;
                
            } else {
                if (cnt == 0) continue;
                
                ans += ceil(cnt / 3.0);
                cnt = 0;
            }
        }
        
        return ans;
    }
};