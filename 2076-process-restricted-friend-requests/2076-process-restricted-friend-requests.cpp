
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {
            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            // Already in the same group
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool possible = true;

            // Check all restrictions
            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == pu && y == pv) ||
                    (x == pv && y == pu)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                // Union by size
                if (sz[pu] < sz[pv])
                    swap(pu, pv);

                parent[pv] = pu;
                sz[pu] += sz[pv];

                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};