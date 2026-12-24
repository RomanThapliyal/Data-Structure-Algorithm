class Solution {
public:
    int maxVowels(string s, int k) {
        if(k>s.size()) return 0;
        int n = s.size();
        int start = 0;
        int end = k-1;
        int count = 0;
        for(int i=0;i<k;i++){
            if(isVowel(s[i])) count++;
        }
        int lcount = count;
        while(true){
            if(isVowel(s[start])) lcount--;
            start++;
            end++;
            if(end>n) break;
            if(isVowel(s[end])) lcount++;
            count = max(count, lcount);
        }
        return count;
    }
    int isVowel(char ch){
        return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
    }
};