class solution{
    private:

    // Helper function to check if the cell (x, y) is a safe cell to move to
    bool isSafe(int x, int y, int n, vector<vector<int>> visited, vector<vector<int>>& m){

        if((x>=0 && x<n) && (y>=0 && y<n) && visited[x][y] ==0 && m[x][y] ==1){
            return true;
        }else{
            return false;
        }
    }

    // Recursive function to find all possible paths from (x, y) to (n-1, n-1)
    void solve(vector<vector<int>>& m, int n, vector<string>& ans, int x, int y, vector<vector<int>> visited, string path) {

        // Base case: if the current cell is the destination (bottom-right cell)
        if(x==n-1 && y==n-1){
            ans.push_back(path); // Store the current path in the answer vector
            return ;
        }

        visited[x][y] =1; // Mark the current cell as visited
        // Explore the four possible choices - Down, Left, Up, Right

        // Down
        int newx = x+1;
        int newy = y;
        if(isSafe(newx, newy, n, visited, m)){
            path.push_back('D'); // Append 'D' (Down) to the current path
            solve(m, n, ans, newx, newy, visited, path); // Recursively explore the down path
            path.pop_back(); // Backtrack: remove the last added 'D'
        }

        // Left
        newx = x;
        newy = y-1;
        if(isSafe(newx, newy, n, visited, m)){
            path.push_back('L'); // Append 'L' (Left) to the current path
            solve(m, n, ans, newx, newy, visited, path); // Recursively explore the left path
            path.pop_back(); // Backtrack: remove the last added 'L'
        }

        // Up
        newx = x-1;
        newy = y;
        if(isSafe(newx, newy, n, visited, m)){
            path.push_back('U'); // Append 'U' (Up) to the current path
            solve(m, n, ans, newx, newy, visited, path); // Recursively explore the up path
            path.pop_back(); // Backtrack: remove the last added 'U'
        }

        // Right
        newx = x;
        newy = y+1;
        if(isSafe(newx, newy, n, visited, m)){
            path.push_back('R'); // Append 'R' (Right) to the current path
            solve(m, n, ans, newx, newy, visited, path); // Recursively explore the right path
            path.pop_back(); // Backtrack: remove the last added 'R'
        }

        visited[x][y] =0; // Mark the current cell as unvisited (backtrack)
    }



    public:
    vector<string> findPath(vector<vector<int>>& m, int n){
        vector<string> ans;

        if(m[0][0] ==0){
            return ans; // If the starting cell is blocked, return an empty path
        }

        int srcx=0;
        int srcy=0;

        vector<vector<int>> visited =  m;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                visited[i][j] =0; // Initialize the visited matrix to all zeros
            }
        }

        string path ="";
        solve(m,n,ans,srcx,srcy,visited,path); // Call the recursive function to find all paths
        sort(ans.begin(), ans.end()); // Sort the paths in lexicographical order
        return ans; // Return the answer vector containing all possible paths
    }
};
