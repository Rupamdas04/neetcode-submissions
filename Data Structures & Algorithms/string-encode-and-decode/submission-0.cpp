class Solution {
public:

    string encode(vector<string>& strs) {
        // hello  -  #4olleh,#5dlrow
        string res = "";
        for(auto str : strs){
            int n = str.length();
            int i =0;
            int j = n-1;
            reverse(str.begin(),str.end());
            res+=  to_string(n) + '#' + str;
            res+=',';
        }
        return res;

    }

    vector<string> decode(string s) {
          // #4olleh,#5dlrow
          vector<string>ans;
          int i = 0;
          while(i < s.length()){
            size_t pos = s.find('#' , i);
            int len = stoi(s.substr(i , pos-i));

            string sub = s.substr(pos+1 , len);
             reverse(sub.begin(), sub.end()); 

            ans.push_back(sub);

            i = pos + 1 + len+1;
          }
          
          return ans;
    }
    
};
