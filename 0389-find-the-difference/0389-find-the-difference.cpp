class Solution {
public:
    char findTheDifference(string s, string t) {
        int freq1[26]={0};

        
        for(char x: s){
            freq1[x-'a']++;
        }
        for(char x:t){
            freq1[x-'a']--;
        }
        char req;
        for(int i=0;i<26;i++){
            if(freq1[i]<0){
                req=char(i+97);
            }
        }
       return req;
    }
};