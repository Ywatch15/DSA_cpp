// bfs.cpp
// Robust BFS implementation for an undirected graph using adjacency list.
// Reads graph from stdin: first line contains two integers n m (nodes and edges).
// Next m lines contain edges u v (1-based or 0-based). Last line may contain start node.
// The program auto-detects whether input uses 1-based nodes (if any node equals n) and
// normalizes to 0-based internally.
//
// Output: BFS traversal order starting from given start node (or 0 if not provided).
//
// Sample input (4 nodes, 4 edges, start 1):
// 4 4
// 1 2
// 2 3
// 3 4
// 4 1
// 1
// Sample output:
// BFS Traversal: 1 2 4 3

#include <bits/stdc++.h>
using namespace std;

// Perform BFS on graph with n nodes (0-based indices) from start and
// return the traversal order as a vector<int>.
vector<int> bfs_traversal(int n, const vector<vector<int>>& adj, int start) {
    vector<int> order;            // store BFS order
    vector<char> visited(n, 0);   // visited flags (char is memory-efficient)
    queue<int> q;                 // queue for BFS

    // Basic guard: if start out of range, return empty order
    if (start < 0 || start >= n) return order;

    // Initialize
    visited[start] = 1;
    q.push(start);

    while (!q.empty()) {
        int u = q.front(); q.pop();
        order.push_back(u);

        // Visit neighbors in stored order
        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = 1;
                q.push(v);
            }
        }
    }

    return order;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Read n (nodes) and m (edges).
    int n, m;
    if (!(cin >> n >> m)) {
        cerr << "Expected: n m\n";
        return 1;
    }

    // Prepare to read edges. We will store edges temporarily and detect 1-based vs 0-based.
    vector<pair<long long,long long>> edges;
    edges.reserve(m);
    long long a, b;
    long long maxNodeSeen = -1;
    for (int i = 0; i < m; ++i) {
        cin >> a >> b;
        edges.emplace_back(a, b);
        maxNodeSeen = max(maxNodeSeen, max(a, b));
    }

    // Optional: read start node; if absent, default to 0
    long long startInput;
    bool hasStart = bool(cin >> startInput);
    if (!hasStart) startInput = 0; // default start (0-based after normalization)

    // Detect whether input is 1-based: if any node equals n (1..n), assume 1-based
    bool inputIsOneBased = (maxNodeSeen == n);

    // Normalize edges and start to 0-based
    vector<vector<int>> adj(n);
    for (auto &e : edges) {
        long long u = e.first;
        long long v = e.second;
        if (inputIsOneBased) { u--; v--; }
        if (u < 0 || u >= n || v < 0 || v >= n) continue; // skip invalid
        adj[(int)u].push_back((int)v);
        adj[(int)v].push_back((int)u); // undirected
    }

    int start = (int)startInput;
    if (inputIsOneBased) start = (int)startInput - 1;
    if (start < 0 || start >= n) start = 0; // fallback safety

    // Optional: sort adjacency lists so BFS is deterministic
    for (auto &nbrs : adj) sort(nbrs.begin(), nbrs.end());

    // Run BFS
    vector<int> order = bfs_traversal(n, adj, start);

    // Print BFS traversal. If input was 1-based, print nodes as 1-based for readability.
    cout << "BFS Traversal:";
    for (int x : order) {
        if (inputIsOneBased) cout << ' ' << (x + 1);
        else cout << ' ' << x;
    }
    cout << '\n';

    return 0;
}
