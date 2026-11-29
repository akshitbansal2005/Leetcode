class Solution {
public:
    vector<int> parent;
    int find(int x){
        if(parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
        vector<bool> ans;
        for(auto request:requests){
            int u =find(request[0]);
            int v =find(request[1]);
            if (u==v){
                ans.push_back(true);
                continue;
            }
            bool valid = true;
            for(auto r:restrictions){
                int a = find(r[0]);
                int b = find(r[1]);
                if((a ==u&&b ==v)||(a ==v&&b==u)){
                    valid = false;
                    break;
                }
            }
            if(valid){
                parent[u] = v;
            }
            ans.push_back(valid);
        }
        return ans;
    }
};
