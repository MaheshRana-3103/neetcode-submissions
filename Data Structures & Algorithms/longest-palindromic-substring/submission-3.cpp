class Solution {
public:
    string res;
    int maxlen;
    void pal(string s,int l,int r){
        bool flag=false;
        while(l>=0 && r<s.size()){
            if(s[l]!=s[r]){break;}
            l--,r++;
            flag=true;
        }
        if(flag){
            l++,r--;
            int len = (r-l+1);
            if(len>maxlen){
                maxlen=len;
                res=s.substr(l,len);
            }
        }

    }
    string longestPalindrome(string s) {
        res=s[0];
        maxlen=1;
        for(int i=0;i<s.size();i++){
            pal(s,i-1,i+1);
            pal(s,i,i+1);
        }
        return res;
    }
};
