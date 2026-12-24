class Solution {
public:
    string longestPalindrome(string s) {
    int n = s.size();
    if(n == 0) return "";
    else if(n == 1) return s;
    int start = 0, maxLen = 1;
    for(int i=1;i<n;i++){
        int current;
        int j=i-1;
        int k = n;
        if(s[i] == s[j]){
            k = i;
            while(j>=0 && k<n){
            if(s[j] == s[k]){
                current = k-j+1;
                if (current > maxLen) {
                maxLen = current;
                start = j;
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
                if (current > maxLen) {
                    maxLen = current;
                    start = j;
                }
                j--;
                k++;
            }
            else break;
        }
        }
    }
    return s.substr(start, maxLen);
    }
};