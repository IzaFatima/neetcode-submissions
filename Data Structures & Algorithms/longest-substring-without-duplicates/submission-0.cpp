class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,maxLength=0;
        unordered_set <char> window;
        for(int r=0;r<s.size();r++){
            while(window.find(s[r])!=window.end()){
                window.erase(s[l]);
                l++;
            }
            window.insert(s[r]);
            maxLength=max(maxLength,r-l+1);
        }
        return maxLength;
    }
};
