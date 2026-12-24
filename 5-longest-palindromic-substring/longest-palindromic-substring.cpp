class Solution {
public:
    string longestPalindrome(string s) {
    int n = s.size();
    string ans = s.substr(0,1);
    if(n == 0) return "";
    else if(n == 1) return s;
    for(int i=1;i<n;i++){
        int current;
        int j=i-1;
        int k = n;
        if(s[i] == s[j]){
            k = i;
            while(j>=0 && k<n){
            if(s[j] == s[k]){
                current = k-j+1;
                if(current > ans.size()){
                    ans = s.substr(j,k-j+1);
                }
                j--;
                k++;
            }
            else break;
        }
        }
        if(i+1 != n){
            k = i+1;
            j = i-1;
            while(j>=0 && k<n){
            if(s[j] == s[k]){
                current = k-j+1;
                if(current > ans.size()){
                    ans = s.substr(j,k-j+1);
                }
                j--;
                k++;
            }
            else break;
        }
        }
    }
    return ans;
    }
};