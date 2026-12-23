#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
      string word ="";
      for(char c:s){
        if(isalnum(c)){
            word+=tolower(c);
        }
      }  
       string cword=word;
       reverse(cword.begin(),cword.end());
       if(word==cword){
        return true;
      }
      return false;
    }
};
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    Solution solution;
    if (solution.isPalindrome(s)) {
        cout << "The string is a palindrome." << endl;
    } else {
        cout << "The string is not a palindrome." << endl;
    }

    return 0;
}