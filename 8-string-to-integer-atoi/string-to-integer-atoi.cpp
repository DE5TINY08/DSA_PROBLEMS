class Solution {
public:
    int stringToInt(char n){
        switch(n){
            case '1' : return 1;
            case '2' : return 2;
            case '3' : return 3;
            case '4' : return 4;
            case '5' : return 5;
            case '6' : return 6;
            case '7' : return 7;
            case '8' : return 8;
            case '9' : return 9;
            case '0' : return 0;
            default : return -1;
        }
    }
    int myAtoi(string s) {
        if(s.length() == 0) return 0;
        long long result=0;
        int i=0;
        for(i=0;i<s.length();i++){
            if(s[i] !=' '){
                break;
            }
        }
        int sign=1;
        if(s[i] == '-' ||s[i] == '+'){
            if(s[i] == '-'){
            sign = -1;
            }
            i++;
        }
        for(i;i<s.length();i++){
            int curr = stringToInt(s[i]);
            if(curr == -1) break;
            result = result*10 + curr;
            if(result*sign<=INT_MIN){
                    return INT_MIN;
            }
            if(result*sign>=INT_MAX){
                    return INT_MAX;
                }
            }
        return (int)result*sign;
    }
};