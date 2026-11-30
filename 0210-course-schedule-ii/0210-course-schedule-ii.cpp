class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> adj[numCourses];
        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int> indegree(numCourses, 0);
        // queue<int> q;
        // vector<int> list;
        for(int i = 0; i<numCourses; i++){
            for(int next : adj[i]){
                indegree[next]++;
            }
        }
        queue<int> q;
        for(int i = 0;i <numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> topo;
        while(!q.empty()){
            int top = q.front();
            q.pop();
            topo.push_back(top);
            for(int next : adj[top]){
                indegree[next]--;
                if (indegree[next] == 0){
                    q.push(next);
                }
            }
        }
        if(topo.size()==numCourses){
            return topo;
        }
        return {};
    }
    
};