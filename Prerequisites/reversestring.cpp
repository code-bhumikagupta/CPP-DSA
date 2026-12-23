
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        reverse(s.begin(), s.end());
    }
};

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<char> s(n);

    cout << "Enter " << n << " characters: ";
    for(int i = 0; i < n; i++) {
        cin >> s[i];
    }

    Solution solution;
    solution.reverseString(s);

    cout << "Reversed string: ";

    for(char c : s) {
        cout << c;
    }

    cout << endl;

    return 0;
}
