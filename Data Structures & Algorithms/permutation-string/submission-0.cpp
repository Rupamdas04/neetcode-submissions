class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int windowlength = s1.length();
        vector<int>need(26,0);
        vector<int>window(26,0);
        for(auto ch: s1){
            need[ch-'a']++;
        }

        for(int right = 0;right < s2.length();right++){
            window[s2[right]-'a']++;

            if(right >= windowlength){
               window[s2[right - windowlength]-'a']--;
                
            }
            if(need == window){return true; break;}


        }
        return false;
        
    }
};
