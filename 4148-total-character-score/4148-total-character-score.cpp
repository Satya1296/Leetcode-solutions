class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int c=0;
        for(int i=0;i<chars.length();i++){
            int cnt=0;
            for(int j=0;j<word.length();j++){
                if(chars[i]==word[j]){
                    cnt++;
                    if(cnt<=limits[i]) c++;
                }
            }
        }
        return c;
    }
};