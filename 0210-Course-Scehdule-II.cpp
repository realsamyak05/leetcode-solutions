#include <bits/stdc++.h>
using namespace std;

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        priority_queue<int, vector<int>, greater<int>> q;
        vector<int> result;

        for(auto edge : prerequisites){
            int u = edge[0];
            int v = edge[1];

            adj[v].push_back(u);
            indegree[u]++;
        }

        for(int i = 0; i < numCourses; i++){
            if (indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.top();
            q.pop();

            result.push_back(node);

            for(int neighbor : adj[node]){
                indegree[neighbor]--;

                if(indegree[neighbor] == 0){
                    q.push(neighbor);
                }
            }
        }
        if (result.size() != numCourses){
            return {};
        }
        return result;
    }
