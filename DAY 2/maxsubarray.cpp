#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0;
        int maxi=nums[0];
        for (int i=0; i<nums.size();i++){
            sum+=nums[i];
            maxi=max(maxi,sum);

            if(sum<0){
                sum=0;
            }


        }
        return maxi;
    }
};
int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    Solution obj;
    int max_sum = obj.maxSubArray(nums);

    cout << "Maximum subarray sum is: " << max_sum << endl;

    return 0;
}