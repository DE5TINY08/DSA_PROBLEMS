class Solution {
    public String removeOuterParentheses(String s) {
        StringBuilder result = new StringBuilder();
        int rem = 0;
        for (char c : s.toCharArray()){
            if(c == '('){
                if(rem>0){
                    result.append(c);
                }
                rem++;
            }
            else{
                rem--;
                if(rem>0){
                    result.append(c);
                }
            }
        }
        return result.toString();
    }
}