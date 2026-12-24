#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        while(i<j){
            int sum=numbers[i]+numbers[j];
            if(sum==target){
                return{i+1,j+1};
            }
            else if(sum<target){
                i++;
            }
            else{
                j--;
            }
       
        }
             return{};
}
};
int main() {
    int n, target;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter sorted array elements: ";
    for (int i = 0; i < n; i++)
        cin >> numbers[i];

    cout << "Enter target value: ";
    cin >> target;

    Solution obj;
    vector<int> result = obj.twoSum(numbers, target);

    if (!result.empty()) {
        cout << "Indices of the two numbers that add up to the target: ";
        cout << result[0] << " and " << result[1] << endl;
    } else {
        cout << "No two numbers found that add up to the target." << endl;
    }

    return 0;
}