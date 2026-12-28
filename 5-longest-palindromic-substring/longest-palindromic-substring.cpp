class Solution {
public:
    // bool IsPalindrome(int l, int r,const string& s){ 
    //     while(l<r){
    //         if(s[l]!=s[r]) return false;
    //         l++;
    //         r--;
    //     }
    //     return true;
    // }
    string longestPalindrome(string s) {
    //     int n=s.size(),maxlen=1,start=0;
    //     for(int i=0;i<n;i++){
    //         for(int j=i;j<n;j++){
    //             if(IsPalindrome(i,j,s)){
    //                 int len=j-i+1;
    //                 if(len>maxlen){
    //                     maxlen=len;
    //                     start=i;
    //                 }
    //             }
    //         }
    //     }
    //     return s.substr(start,maxlen);
    //............
    // string s         // Copy
    // string& s        // Original ko modify kar sakte hain
    // const string& s  // Bina copy kiye read kar sakte hain

    //optimal(expand around center) SC:o(1),tc:o(n2) i.e without dp
    int n=s.size(),start=0,maxlen=1;
    for(int i=0;i<n;i++){
        //odd length substring
        int l=i,r=i;
        while(l>=0&&r<n&&s[l]==s[r]){
            int len=r-l+1;
            if(len>maxlen){
                maxlen=len;
                start=l;
            }
            l--,r++;
        }
        //even length substring
        l=i,r=i+1;
        while(l>=0&&r<n&&s[l]==s[r]){
            int len=r-l+1;
            if(len>maxlen){
                maxlen=len;
                start=l;
            }
            l--,r++;
        }
    }
    return s.substr(start,maxlen);
    }
};

