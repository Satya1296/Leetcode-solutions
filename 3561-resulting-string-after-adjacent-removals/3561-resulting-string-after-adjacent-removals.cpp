class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string r;
        for(char c:s){
            if(!r.empty() && abs(r.back()-c)==1 || !r.empty() && abs(r.back()-c)==25){
                r.pop_back();
            }
            else{
                r+=c;
            }
        }
        return r;
    }
};