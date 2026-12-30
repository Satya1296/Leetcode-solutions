class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        map<char,int>mpp;
        for(char c:chars){
            mpp[c]++;
        }
        int ans=0;
        for(string word:words){
            map<char,int>temp=mpp;
            bool flag=true;
            for(char c:word){
                if(temp[c]>0) temp[c]--;
                else{
                    flag=false;
                    break;
                }
            }
            if(flag) ans+=word.length();
        }
        return ans;
    }
};