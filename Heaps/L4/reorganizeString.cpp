#include <iostream>
#include <queue>
#include <vector>
#include <string>
using namespace std;

class heap {
public:
    char data;
    int cnt;

    heap(char d, int c) {
        data = d;  // Corrected assignment
        cnt = c;
    }
};

class compare {
public:
    bool operator()(heap a, heap b) {
        return a.cnt < b.cnt;  // Max-heap based on count
    }
};

class Solution {
public:
    string reorganizeString(string s) {
        int n = s.length();
        priority_queue<heap, vector<heap>, compare> pq;

        int freq[26] = {0};  // Frequency array for characters
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }

        // Push characters and their frequencies into the heap
        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                heap temp(i + 'a', freq[i]);
                pq.emplace(temp);
            }
        }

        string res = "";

        // Process heap to build the reorganized string
        while (pq.size() > 1) {
            heap f = pq.top();
            pq.pop();
            heap s = pq.top();
            pq.pop();

            // Add the two most frequent characters
            res += f.data;
            res += s.data;

            // Decrease their counts and reinsert into the heap if still available
            if (--f.cnt > 0) pq.emplace(f);
            if (--s.cnt > 0) pq.emplace(s);
        }

        // Handle the last character
        if (!pq.empty()) {
            heap temp = pq.top();
            pq.pop();
            if (temp.cnt == 1) res += temp.data;
            else return "";  // If the last character count is more than 1, it's invalid
        }

        return res;
    }
};

// Driver code to test the solution
int main() {
    Solution solution;
    
    // Test case 1: Valid string that can be reorganized
    string s1 = "aab";
    cout << "Reorganized string for '" << s1 << "': " << solution.reorganizeString(s1) << endl;

    // Test case 2: Invalid string where no valid reorganization is possible
    string s2 = "aaab";
    cout << "Reorganized string for '" << s2 << "': " << solution.reorganizeString(s2) << endl;

    // Test case 3: Longer string that can be reorganized
    string s3 = "aaabbc";
    cout << "Reorganized string for '" << s3 << "': " << solution.reorganizeString(s3) << endl;

    // Test case 4: Single character string
    string s4 = "a";
    cout << "Reorganized string for '" << s4 << "': " << solution.reorganizeString(s4) << endl;

    return 0;
}
