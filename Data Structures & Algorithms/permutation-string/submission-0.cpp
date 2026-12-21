class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        int left = 0;
        unordered_map <char,int> freq1;
        unordered_map <char,int> freq2;
        for (char ch : s1){
            freq1[ch]++;
        }    
        int k = s1.length();
        for(int right = 0; right < s2.length();right++){
            freq2[s2[right]]++;

            while((right - left + 1) > k){
                freq2[s2[left]]--;
                if(freq2[s2[left]] == 0){
                    freq2.erase(s2[left]);
                }
                left ++;
            }
            if(right - left + 1 == k){
                if(freq1 == freq2){
                    return true;
                }
            }
        }
        return false;

        
    }
};
