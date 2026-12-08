class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // Adjacency matrix ( to see which node connected to which node)
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses,0);
        for(int i = 0 ; i < prerequisites.size() ; i++){
            int n1 = prerequisites[i][0];
            int n2 = prerequisites[i][1];
            adj[n2].push_back(n1);
            // Indegree list ( how many prereq each course has)
            indegree[n1]++;
        }
        // create a queue to push courses with indegree 0
        queue<int> q;
        for(int i = 0 ; i < numCourses ; i++){
            if(indegree[i] == 0 ){
                q.push(i);
            }
        }
        // To process queue and then decrement indegree value for neighbours
        int count = 0 ;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;
            for(int neighbour : adj[node]){
                indegree[neighbour]--;
                if(indegree[neighbour] == 0 ){
                    q.push(neighbour);
                }
            }
        }
        if(count == numCourses) return true;
        else return false;
    }
};