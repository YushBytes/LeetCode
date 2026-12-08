class Solution {
public:
    string frequencySort(string s) {
        int maxFreq=0;
        string result="";
        int freq[128]={0};
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;
        }
        while(result.size()<s.size()){
            int maxFreq = 0;
            int index = 0;

            for(int i=0;i<128;i++){
                if(freq[i]>maxFreq){
                    maxFreq=freq[i];
                    index=i;
                }
            }

            result.append(maxFreq,char(index));
            freq[index]=0;
        }

        return result;
    }
};