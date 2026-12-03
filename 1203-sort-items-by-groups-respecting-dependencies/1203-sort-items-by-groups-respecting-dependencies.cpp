class Solution {
public:
    vector<int> topoSort(unordered_map<int, vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;
        vector<int> order;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            order.push_back(node);

            for (int nei : graph[node]) {
                indegree[nei]--;
                if (indegree[nei] == 0)
                    q.push(nei);
            }
        }

        if (order.size() == indegree.size())
            return order;
        return {};
    }


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        for (int i = 0; i < n; i++)
            itemGraph[i] = {};
            unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);
        for (int g = 0; g < m; g++)
            groupGraph[g] = {};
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
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty())
            return {};
            unordered_map<int, vector<int>> groupToItems;
        for (int item : itemOrder) {
            groupToItems[group[item]].push_back(item);
        }vector<int> result;
        for (int g : groupOrder) {
            for (int item : groupToItems[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};