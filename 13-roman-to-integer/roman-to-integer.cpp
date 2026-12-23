class Solution {
public:
    int romanToInt(string s) {
        int result=0;
        int current=0,previous=0;
        unordered_map<char,int> value;
        value['I'] = 1;
        value['V'] = 5;
        value['X'] = 10;
        value['L'] = 50;
        value['C'] = 100;
        value['D'] = 500;
        value['M'] = 1000;
        for(int i=s.size()-1;i>=0;i--){
            current = value[s[i]];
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