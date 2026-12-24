
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        if (nums.empty()) return 0;

        int k = 1; // Stores the index where the next unique value will be placed.

        for (int j = 1; j < nums.size(); j++) {

            // j = current index
            // j-1 = previous index
            // Compare current and previous elements to identify duplicates.

            if (nums[j] != nums[j - 1]) {

                nums[k] = nums[j]; // Place unique value at index k.
                k++;               // Move k to the next position.
            }
        }

        return k; // Returns the total number of unique elements.
    }
};

int main() {

    int n;

    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter " << n << " sorted array elements: ";

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    int k = obj.removeDuplicates(nums);

    cout << "Number of unique elements: " << k << endl;

    cout << "Array after removing duplicates: ";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    cout << endl;

    return 0;
}
