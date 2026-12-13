class Solution {
public:
    int characterReplacement(string s, int k) {

        // s.total - mostfrequency use substring main jiska hain;
        // XYYX - 2-1 =1
        // xyy = 3 -2 =1;
        // xyyx = 4-2 =2;

        // AAABABB = 
        // AA = 2-2 =0;
        // AAA = 3
        // AAABA = 5-4 =1;
        // AAABAB = 6-4 =2;
        // AAABABB = 7-4 = 3;

        int left = 0;
        int maxlength = INT_MIN;
        unordered_map<int,int>mp;
        int maxfrequency =INT_MIN;
        for(int right = 0; right < s.length();right++){
            //add;
            mp[s[right]-'a']++;
            maxfrequency = max(maxfrequency , mp[s[right]-'a']);


            while((right -left +1) - maxfrequency  > k){
                  mp[s[left]-'a']--;
                  left++;
               
            }
            maxlength = max(maxlength , right-left+1);


          


        }
        return maxlength;
        
    }
};
