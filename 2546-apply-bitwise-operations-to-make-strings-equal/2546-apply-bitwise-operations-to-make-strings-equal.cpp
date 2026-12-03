class Solution {
public:
    bool makeStringsEqual(string s, string target) {
        int cnt=0,c=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1') cnt++;
            if(target[i]=='1') c++;
        }
        if(s==target) return true;
        if(cnt==0||c==0) return false;
        return true;
    }
};