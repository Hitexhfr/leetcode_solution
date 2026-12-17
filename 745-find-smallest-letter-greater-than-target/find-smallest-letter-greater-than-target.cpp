class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        char ans = '{';

        for(char ch:letters){
            if(ch>target) ans = min(ans,ch);
        }
        return ans=='{'?letters[0]:ans;
    }
};