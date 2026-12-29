#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    int majorityElement(vector<int>& nums) {
       sort(nums.begin(),nums.end());
        int mid= nums.size()/2;
        return nums[mid];
       
        }
};

int main(){
    Solution s;
    vector<int> nums = {3,2,3};
    int result = s.majorityElement(nums);
    return 0;
}