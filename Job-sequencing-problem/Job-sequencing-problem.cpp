class Solution {
public:
    int find(int x, vector<int>& parent) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x], parent);
    }

    vector<int> jobSequencing(vector<int>& deadline, vector<int>& profit) {
        int n = deadline.size();

        // Storing {profit, deadline}
        vector<pair<int,int>> jobs;

        for(int i = 0; i < n; i++) {
            jobs.push_back({profit[i], deadline[i]});
        }

        // Sorting by decreasing profit
        sort(jobs.rbegin(), jobs.rend());

        // DSU initialization
        vector<int> parent(n + 1);

        for(int i = 0; i <= n; i++) {
            parent[i] = i;
        }

        int count = 0; int totalProfit = 0;

        for(auto& job : jobs) {

            int p = job.first;
            int d = job.second;

            // Finding latest available slot
            int slot = find(d, parent);
            if(slot > 0) {
                count++;
                totalProfit += p;

                // Marking slot as occupied
                parent[slot] = find(slot - 1, parent);
            }
        }

        return {count, totalProfit};
    }
};
