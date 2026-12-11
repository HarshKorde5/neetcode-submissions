class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0, n = t.length(), m = s.length();
        while(i < n){
            if(j == m)  return true;

            if(t[i] == s[j]){
                j++;
            }

            i++;
        }

        return j == m;
    }
};