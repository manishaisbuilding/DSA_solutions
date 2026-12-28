class Solution {
public:
    bool IsPalindrome(int l, int r,const string& s){
        while(l<r){
            if(s[l]!=s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
    string longestPalindrome(string s) {
        int n=s.size(),maxlen=1,start=0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(IsPalindrome(i,j,s)){
                    int len=j-i+1;
                    if(len>maxlen){
                        maxlen=len;
                        start=i;
                    }
                }
            }
        }
        return s.substr(start,maxlen);
    }
};