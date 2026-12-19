class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string y;

        for(auto x:words){
            if(y.length()<s.length()) y += x;
        }

        if(y.length()!=s.length()) return false;

        for(int i = 0;i<s.length();i++){
            if(s[i]!=y[i]){
                return false;
            }
        }
       return true; 
    }
};