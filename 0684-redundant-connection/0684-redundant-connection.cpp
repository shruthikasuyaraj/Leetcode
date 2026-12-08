class Solution {
public:
    vector<int> parent;
    int find(int node){
        if(parent[node] == node){
            return node;
        }
        return parent[node] = find(parent[node]);
    }
    int group(int node1, int node2){
        int parent1 = find(node1);
        int parent2 = find(node2);
        if(parent1 != parent2){
            parent[parent1]= parent2;
            return 1;
        }else{
            return 2;
        } 
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        parent.resize(n);
        for(int i = 1 ; i < n ; i++){
            parent[i]=i;
        }
        for(auto edge : edges){
            int ans = group(edge[0],edge[1]);
            if(ans == 2){
                return edge;
            }
        }
        return {};
    }
};