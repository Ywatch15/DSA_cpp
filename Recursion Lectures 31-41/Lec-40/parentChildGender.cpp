#include <iostream>
#include <string>

// Function to calculate the gender of a child in a specific generation at a given position
std::string kthChildNthGeneration(int n, long long int k)
{
    // Base case: If it's the first generation (n == 1) or the first position (k == 1), the child is male
    if(n == 1 || k == 1){
        return "Male";
    }
    
    // Calculate the position of the parent in the previous generation
    long long int ParentK = (k + 1) / 2;
    
    // Recursively calculate the gender of the parent in the previous generation
    std::string parent = kthChildNthGeneration(n - 1, ParentK);
    
    // Check if the child's position is odd
    if(k % 2 == 1){
        return parent;  // Child's gender is the same as the parent's gender
    } else {
        // If child's position is even, determine the child's gender based on the parent's gender
        if(parent == "Male"){
            return "Female";
        } else {
            return "Male";
        }
    }
}

// Main function
int main() {
    // Example: finding the gender of a child in the 3rd generation at the 5th position
    int generation = 3;
    long long int position = 5;
    
    // Calculate the gender using the kthChildNthGeneration function
    std::string gender = kthChildNthGeneration(generation, position);
    
    // Print the calculated gender
    std::cout << "Gender: " << gender << std::endl;
    
    return 0;
}
