class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() !=t.length())return false;
        vector<int>counter(26,0);
        for(int i = 0 ;i < s.length();i++){
            counter[s[i]-'a']++;
        }
        for(int i = 0 ;i < t.length();i++){
            counter[t[i]-'a']--;
        }
        for(int i = 0 ;i < counter.size();i++){
            if(counter[i]>0){return false;}
        }
        return true;

        
    }
};
