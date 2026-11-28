#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<int, int> freq;
        int pairs = 0;

        for (const string& word : words) {
            int mask = 0;
            for (char c : word) {
                mask |= (1 << (c - 'a'));
            }
            pairs += freq[mask];
            freq[mask]++;
        }

        return pairs;
    }
};