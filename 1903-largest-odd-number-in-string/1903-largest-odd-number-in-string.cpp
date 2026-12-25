class Solution {
public:
    string largestOddNumber(string n ){
    int a=n.size();
    for(int i=a-1;i>=0;i--){
        int digit = n[i] - '0';
   if (digit % 2 == 1) {
        return n.substr(0, i + 1); }}
    return "";}
};