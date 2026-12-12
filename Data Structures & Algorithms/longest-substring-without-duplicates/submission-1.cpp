class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //sliding window concept
        //add the right character , shrink from left and finally calculate the lenggth;

        int left = 0;

        int maxlength =INT_MIN;
        vector<bool>seen(256,false);
        for(int right = 0; right < s.length();right++){

            char ch = s[right];

            while(seen[ch]){
                seen[s[left]] = false;
                left++;
            }
            maxlength = max(maxlength , right -left +1);

            seen[ch] = true;
        }
        return maxlength==INT_MIN ? 0 : maxlength;
        
    }
};
