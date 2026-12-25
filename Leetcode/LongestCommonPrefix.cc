#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res = strs[0];
        for(int i = 1; i < strs.size(); i++) {
            int j = 0;
            while(j < min(res.length(), strs[i].length())) {
                if(res[j] != strs[i][j]) break;
                j++;
            }
            res = res.substr(0, j);
            if (res.empty()) return "";
        }
        return res;
    }
};
