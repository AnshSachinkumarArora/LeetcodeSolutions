#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        int arr[26];
        if (s.size() != t.size()) return false;
        for(int i = 0; i < s.size(); i++) {
            arr[s[i] - 'a']++;
            arr[t[i] - 'a']--;
        }
        for(int i : arr) {
            if (i != 0) return false;
        }
        return true;
    }
};
