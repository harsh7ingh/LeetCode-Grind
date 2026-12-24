class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans = "";int n=s.size();int cnt=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
               if(cnt>0){ans.push_back(s[i]);}cnt++;
            }
            else if(s[i]==')'){
                cnt--;
                 if(cnt>0){ans.push_back(s[i]);}
            }
        }
  return ans;}
};