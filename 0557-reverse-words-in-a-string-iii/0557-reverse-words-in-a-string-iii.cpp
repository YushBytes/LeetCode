class Solution {
public:
    string reverseWords(string s) {
        string result;
        int i=0;
        while(i<s.size()){
            string word="";
            while(i<s.size()&&s[i]!=' '){
                word.push_back(s[i]);
                i++;
            }
            reverse(word.begin(),word.end());
            result+=word;
        
        if(i<s.size()){
            result.push_back(' ');
            i++;
        }
        }
    return result;
    }
};