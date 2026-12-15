
class Solution {
public:
    void addEdge(vector<list<int>>& g, int x, int y) {
        g[x].push_back(y);
        g[y].push_back(x);
    }

    bool bfs(vector<list<int>>& g, int source, int destination) {

        vector<bool> arr(g.size(), false);

        queue<int> q;
        q.push(source);
        arr[source] = true;

        while(!q.empty()) {

            int currNode = q.front();
            q.pop();

            if(currNode == destination) {
                return true;
            }

            for(int n : g[currNode]) {

                if(!arr[n]) {
                    arr[n] = true;
                    q.push(n);
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges,
                   int source, int destination) {

        vector<list<int>> g(n);

        // Build graph
        for(auto edge : edges) {
            addEdge(g, edge[0], edge[1]);
        }

        // Apply BFS
        return bfs(g, source, destination);
    }
};
