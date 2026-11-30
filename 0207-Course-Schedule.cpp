#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for(auto edge :  prerequisites){
            int u = edge[0];
            int v = edge[1];

            adj[v].push_back(u);
            indegree[u]++;
        }

        queue<int> q;

        for(int i = 0; i < numCourses; i++){
            if (indegree[i] == 0){
                q.push(i);
            }
        }
        vector<int> result;

        while(!q.empty()){
            int vertex = q.front();
            q.pop();

            result.push_back(vertex);

            for(int neighbor : adj[vertex]){
                indegree[neighbor]--;

                if (indegree[neighbor] == 0){
                    q.push(neighbor);
                }
            }
        }
        if (result.size() != numCourses) {
            return false;
        }
        return true;
    }
};