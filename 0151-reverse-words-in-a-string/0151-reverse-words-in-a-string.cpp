class Solution {
public:
    string reverseWords(string s) { string ans=""; int n=s.size();
int k=0;int j=0;int cnt=0;
for(int i=n-1;i>=0;i--){
    if(s[i]!=' '){
         cnt++;
         if(cnt==1){k=i;j=i;}
         else{j--;}}  
         else{if (cnt > 0) {
            if (!ans.empty()) ans += ' ';
            ans += s.substr(j, cnt);cnt=0;
        }}
}     if (cnt > 0) {
            if (!ans.empty()) ans += ' ';
            ans += s.substr(j, cnt);
        }
    return ans;}
};