#include <vector>
using namespace std;

// TC = O(n) SC = O(1)

class Solution
{
public:
    int findCenter(vector<vector<int>> &edges)
    {
        int n = edges.size() + 2;
        vector<vector<int>> adj(n);

        for (int i = 0; i < edges.size(); i++)
        {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        for (int i = 0; i < adj.size(); i++)
        {
            if (!adj[i].empty() && adj[i].size() > 1)
            {
                return i;
            }
        }
        return -1;
    }
};

// TC = O(1) SC = O(1)

class Solution
{
public:
    int findCenter(vector<vector<int>> &edges)
    {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
        {
            return edges[0][0];
        }

        return edges[0][1];
    }
};