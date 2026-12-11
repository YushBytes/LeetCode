class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string result="";
        int ptr1=0;
        int ptr2=0;
        while(ptr1<word1.length()||ptr2<word2.length()){
            if(ptr1<word1.length()){
            result.push_back(word1[ptr1]);
            ptr1++;
            }
            if(ptr2<word2.length()){
            result.push_back(word2[ptr2]);
            ptr2++;
            }


        }
    return result;    
    }
};