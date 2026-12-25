class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {int mini=INT_MAX;string ans="";
        for(int i=0;i<strs.size();i++){
            mini=min(mini,(int)strs[i].length());
            }
            for(int j=0;j<mini;j++){int cnt=0;
                for(int i=0;i<strs.size()-1;i++){
                if(strs[i][j]==strs[i+1][j]){cnt++;}
                }   
                if(cnt==strs.size()-1){ans.push_back(strs[0][j]);}
                else{return ans;}
                }
  return ans;  }
};