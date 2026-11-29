class Solution {
public:
    vector<int> parent;
    vector<int> sz;

    int find(int x) {
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if(x == y)
            return;

        if(sz[x] < sz[y])
            swap(x, y);

        parent[y] = x;
        sz[x] += sz[y];
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        parent.resize(n);
        sz.resize(n, 1);

        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for(auto &req : requests) {

            int u = find(req[0]);
            int v = find(req[1]);

            bool allowed = true;

            // Check every restriction
            for(auto &res : restrictions) {

                int x = find(res[0]);
                int y = find(res[1]);

                if((u == x && v == y) ||
                   (u == y && v == x)) {

                    allowed = false;
                    break;
                }
            }

            if(allowed) {
                unite(u, v);
            }

            ans.push_back(allowed);
        }

        return ans;
    }
};