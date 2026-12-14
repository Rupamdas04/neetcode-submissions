class Solution {
public:
    string minWindow(string s, string t) {
        int left = 0;
        int minlength = INT_MAX;

        int missing = t.length();
        vector<int>count(128);

        for(auto ch : t){
            count[ch]++;
        }
        int start = 0;

        for(int right = 0 ; right < s.length();right++){
            if(count[s[right]] > 0){missing--;}
            count[s[right]]--;
            
            while(missing==0){
                if(right-left+1 < minlength){
                    minlength = right-left+1;
                    start = left;
                }
               
                count[s[left]]++;

                if(count[s[left]] > 0){missing++;} //needed character got removed;
                left++;

            }

        }

        return minlength == INT_MAX ? "" : s.substr(start , minlength);
        
    }
};
