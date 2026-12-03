class Solution {
public:
    string makeGood(string s) {
        for(int i = 0; i<s.size(); i++){
            if((s[i] >= 65 && s[i]<=90)){
                if(i<=s.size()-2 && (s[i+1] == (s[i] + 32))){
                    s.erase(i,2);
                    i = max(-1, i - 2);
                }else if(i>=1 &&(s[i-1] == (s[i]+32))){
                    s.erase(i-1,2);
                    i = max(-1, i - 3);
                }
            }
        }
        return s;
    }
};