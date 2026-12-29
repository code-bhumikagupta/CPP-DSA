#include <string>
#include <set>
#include <algorithm>
using namespace std;
// sliding window approach
//left= start of window, right= end of window
// Time complexity: O(n), where n is the length of the input string s. Each character is processed at most twice (once when added to the set and once when removed).
// Space complexity: O(min(n, m)), where n is the length of the input string

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> seen;

        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.length(); right++) {

            // If duplicate character is found
            while (seen.count(s[right])) {
                seen.erase(s[left]);
                left++;
            }

            // Add current character
            seen.insert(s[right]);

            // Calculate current substring length
            int currentLength = right - left + 1;

            maxLength = max(maxLength, currentLength);
        }

        return maxLength;
    }
};

int main() {
    Solution s;
    string input = "abcabcbb";
    int result = s.lengthOfLongestSubstring(input);
    return 0;
}