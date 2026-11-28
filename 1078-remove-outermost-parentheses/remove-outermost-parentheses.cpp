class Solution {
public:
    string removeOuterParentheses(string s) {
        int rem = 0;
        string ans ;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                if(rem>0){
                  ans +=s[i];
                }
                rem++;
            }
            else{
                rem--;
                if(rem>0){
                  ans+= s[i];
                }
            }
        }
        return ans;
    }
};