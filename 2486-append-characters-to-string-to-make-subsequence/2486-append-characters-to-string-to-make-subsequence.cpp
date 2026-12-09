class Solution {
public:
    int appendCharacters(string s, string t) {
        int m=s.length();
        int n=t.length();
        int index=0;
        for(int i=0; i<m; i++){
            if(s[i]==t[index])
                index++;
        }
        return t.length()-index;
    }
};