// Given an integer M and an undirected graph with N vertices (zero indexed) and
// Edges. The goal is to determine whether the graph can be colored with a
// maximum of M colors so that no two of its adjacent vertices have the same
// color applied to them.

// In this context, coloring a graph refers to giving each vertex a different
// color. If the coloring of vertices is possible then return true, otherwise
// return false.

// Example 1:
// Input : N = 4 , M = 3 , Edges = [ (0, 1) , (1, 2) , (2, 3) , (3, 0) , (0, 2)
// ]

// Output : true

// Explanation : Consider the three colors to be red, green, blue.

// We can color the vertex 0 with red, vertex 1 with blue, vertex 2 with green,
// vertex 3 with blue.

// Example 2:
// Input : N = 3 , M = 2 , Edges = [ (0, 1) , (1, 2) , (0, 2) ]

// Output : false

// Explanation : Consider the two colors to be red, green.

// We can color the vertex 0 with red, vertex 1 with green.

// As the vertex 2 is adjacent to both vertex 1 and 0 , so we cannot color with
// red and green.

// Hence as we could not color all vertex of graph we return false.

// Approach : we are gonna chose recursion because we have to try every possible
// color for every vertex
//           we are gonna maintain a adj list which stores all adjacent elements
//           we are gonna have color vector it will store color of vertex
//           base condition for recusion is if(node == n) return true ----> it
//           has checked for every vertex and all those have gave true for every
//           recursion means for every vertex we will check colors from 1 to m
//           for(int = i --> m) and if that color is possible we move to next
//           node --> node + 1

class Solution {
  public:
    bool isPossible(vector<vector<int>> &adj, vector<int> &colors, int node,
                    int color) {
        for (auto adjColor : adj[node]) {
            if (colors[adjColor] == color)
                return false;
        }
        return true;
    }

    bool solve(vector<vector<int>> &adj, vector<int> &color, int m, int n,
               int node) {
        if (node == n) {
            return true;
        }

        for (int i = 1; i <= m; i++) {
            if (isPossible(adj, color, node, i)) {
                color[node] = i;
                if (solve(adj, color, m, n, node + 1) == true) {
                    return true;
                };
                color[node] = 0;
            }
        }
        return false;
    }

    bool graphColoring(vector<vector<int>> &edges, int m, int n) {
        vector<vector<int>> adj(n);
        for (auto e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> color(n, 0);
        return solve(adj, color, m, n, 0);
    }
};

// Time Complexity : O(m^n)
// Space Complexity : O(n)
