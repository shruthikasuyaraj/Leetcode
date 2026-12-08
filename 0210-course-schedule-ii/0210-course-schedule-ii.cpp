class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        queue<int> q;
        vector<int> indegree(numCourses,0);
        vector<int> res; 
        //adj
        for(auto v : prerequisites){
            int n1 = v[0];
            int n2 = v[1];
            adj[n2].push_back(n1);
            //indegree
            indegree[n1]++;
        }
        //queue
        for(int i = 0 ; i < numCourses ; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }
        //bfs
        while(!q.empty()){
            int node = q.front();
            q.pop();
            res.push_back(node);
            for( int neighbour : adj[node]){
                indegree[neighbour]--;
                if(indegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }
        if(res.size() != numCourses){
            return {};
        }else{
            return res;
        }
    }
};