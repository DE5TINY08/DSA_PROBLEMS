class Solution {
public:
    int maxDepth(string s) {
        int depth = 0;
        int curr = 0; 
        for(int i=0;i<s.length();i++){
            if(s[i] == '('){
                curr++;
            }
            else if(s[i]==')'){
                curr--;
            }
            depth = max(depth,curr);

        }
        return depth;
    }
};