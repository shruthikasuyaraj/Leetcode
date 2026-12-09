
class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>> adj(numCourses);
        queue<int> q;
        vector<int> indegree(numCourses, 0);
        vector<vector<bool>> pre(numCourses, vector<bool>(numCourses, false));
        for(auto v : prerequisites) {
            int n1 = v[0], n2 = v[1];
            adj[n1].push_back(n2);
            indegree[n2]++;
        }
        for(int i = 0; i < numCourses; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            for(int neighbour : adj[node]) {
                pre[node][neighbour] = true;
                for(int i = 0; i < numCourses; i++) {
                    if(pre[i][node]) {
                        pre[i][neighbour] = true;
                    }
                }
                indegree[neighbour]--;
                if(indegree[neighbour] == 0) {
                    q.push(neighbour);
                }
            }
        }
        vector<bool> answer;
        for(auto v : queries) {
            answer.push_back(pre[v[0]][v[1]]);
        }
        return answer;
    }
};
