class Solution {
public:
    int value(char c){
        switch (c){
            case 'I' :
            return 1;
            case 'V' :
            return 5;
            case 'X' :
            return 10;
            case 'L' :
            return 50;
            case 'C' :
            return 100;
            case 'D' :
            return 500;
            case 'M' :
            return 1000;
            default :
            return 0;
        }
        return 0;
    }
    int romanToInt(string s) {
        int result=0;
        int current=0,previous=0;
        for(int i=s.size()-1;i>=0;i--){
            current = value(s[i]);
            if(current>=previous){
                result += current;
            }
            else{
                result -= current;
            }
            previous = current;
        }
        return result;
    }
};