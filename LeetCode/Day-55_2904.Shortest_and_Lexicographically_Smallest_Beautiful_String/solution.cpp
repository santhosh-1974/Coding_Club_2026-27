class Solution {
public:
    string short_lex_str(string s1,string s2){
        if(s1.size()<s2.size())return s1;
        else if(s1.size()>s2.size())return s2;
        else if(s1<s2)return s1;
        return s2;
    }
    string shortestBeautifulSubstring(string s, int k) {
        string ans;
        int c=0,l=0;
        for(int r=0;r<s.size();r++){
            if(s[r]=='1')c++;
            while(l<=r && c==k){
                (ans.size())?ans=short_lex_str(ans,s.substr(l,r-l+1)):ans=s.substr(l,r-l+1);
                if(s[l++]=='1')c--;
            }
        }
        return ans;
    }
};
