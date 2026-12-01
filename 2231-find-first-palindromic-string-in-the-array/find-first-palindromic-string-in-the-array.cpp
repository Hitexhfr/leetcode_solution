class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for(auto s:words){
            int i = 0, j = s.length()-1;

            bool check = true;

            while(i<j){
                if(s[i]!=s[j]){
                    check = false;
                    break;
                }
                i++;j--;
            }
            if(check) return s;
        }
        return "";
    }
};