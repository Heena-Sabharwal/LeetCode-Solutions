class Solution {
public:
    void dfs(int node,
             unordered_map<int, vector<int>>& adj,
             vector<bool>& visited,
             vector<int>& indices){

        visited[node] = true;
        indices.push_back(node);

        for(auto neighbour : adj[node]){
            if(!visited[neighbour]){
                dfs(neighbour, adj, visited, indices);
            }
        }
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs){

        int n = s.size();

        unordered_map<int, vector<int>> adj;

        for(auto &p : pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);

        for(int i = 0; i < n; i++){
            if(!visited[i]){

                vector<int> indices;
                dfs(i, adj, visited, indices);

                string chars;

                for(int idx : indices){
                    chars.push_back(s[idx]);
                }

                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for(int j = 0; j < indices.size(); j++){
                    s[indices[j]] = chars[j];
                }
            }
        }

        return s;
    }
};