// The pigeonhole principle, also known as the Dirichlet's box principle, is a fundamental concept in combinatorics. It states that if there are more pigeons than pigeonholes, then at least one pigeonhole must contain more than one pigeon.

// In a mathematical context, the pigeonhole principle helps in proving the existence of certain patterns, repetitions, or constraints when distributing or assigning objects to a set of containers or categories.


#include <iostream>
#include <vector>

using namespace std;

// Function to check if there is a repetition using the pigeonhole principle
bool hasRepetition(const vector<int>& nums) {
    int n = nums.size();
    vector<bool> seen(n, false);

    for (int i = 0; i < n; i++) {
        if (seen[nums[i]]) {
            return true;  // Repetition found
        }
        seen[nums[i]] = true;
    }

    return false;  // No repetition found
}

int main() {
    vector<int> nums = {1, 3, 5, 2, 4, 3, 6};

    if (hasRepetition(nums)) {
        cout << "There is a repetition." << endl;
    } else {
        cout << "No repetition found." << endl;
    }

    return 0;
}


// In this example, the function hasRepetition checks if there is a repetition of numbers in the given vector nums. It uses the pigeonhole principle to determine if there are more pigeons (numbers) than pigeonholes (distinct values). If there is a repetition, the function returns true; otherwise, it returns false.

// The hasRepetition function creates a boolean array seen of the same size as the input vector nums. It initializes all elements of seen to false initially. Then, it iterates through the elements of nums. For each element nums[i], it checks if the corresponding pigeonhole seen[nums[i]] is already occupied (i.e., true). If it is occupied, a repetition is found, and the function returns true. If not, it marks the corresponding pigeonhole as occupied by setting seen[nums[i]] to true.

// In the main function, a sample vector nums is provided, containing a repetition with the number 3. The hasRepetition function is called with nums as the argument, and based on the return value, it prints whether a repetition is found or not.

// This example showcases the application of the pigeonhole principle in detecting repetitions in a sequence of numbers. However, the pigeonhole principle has broader applications in various areas of mathematics and problem-solving, including combinatorics, number theory, and algorithms.