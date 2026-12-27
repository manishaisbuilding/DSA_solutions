class Solution {
public:
    int beautySum(string s) {
        int n=s.size(),ans=0;
        for(int i=0;i<n;i++){
            vector<int>hp(26,0);
            for(int j=i;j<n;j++){
               hp[s[j]-'a']++;
               int maxi=0;
               int mini=INT_MAX;
               for(int k=0;k<26;k++){
                  if(hp[k]>0){
                    maxi=max(maxi,hp[k]);
                    mini=min(mini,hp[k]);
                  }
                }
               ans+=maxi-mini;
            }
        }
        return ans;
    }
};