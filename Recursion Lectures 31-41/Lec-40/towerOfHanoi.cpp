#include <iostream>
#include <vector>

void toFind(int n, int source, int auxiliary, int destination, std::vector<std::vector<int>>& ans){
    if(n==0){
        return ;
    }

    toFind(n-1, source, destination, auxiliary, ans);  // Corrected order of parameters
    ans.push_back({source, destination});
    toFind(n-1, auxiliary, source, destination, ans);  // Corrected order of parameters
}

std::vector<std::vector<int>> towerOfHanoi(int n)
{
    std::vector<std::vector<int>> ans;
    toFind(n,1,2,3,ans);
    return ans;
}

int main() {
    int n = 3;
    std::vector<std::vector<int>> moves = towerOfHanoi(n);
    
    for (const std::vector<int>& move : moves) {
        std::cout << "Move disk from peg " << move[0] << " to peg " << move[1] << std::endl;
    }
    
    return 0;
}
