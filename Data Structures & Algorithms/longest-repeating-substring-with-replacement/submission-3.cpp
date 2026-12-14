class Solution {
public:
    int characterReplacement(string s, int k) {
        if(s.length() <= 1) {
            return s.length();
        }

        int total = 0;
        char prev = 'a';
        for(int i = 0; i < s.length(); i++) {
            if(s[i] != prev) {
                int count = k;
                int j = i;
                int cur = 1;
                while(j < s.length()) {
                    if(s[i] != s[j]) {
                        if(count > 0) {
                            count--;
                            j++;
                        } else {
                            total = max(total, j-i);
                            break;
                        }
                    } else {
                        j++;
                    }
                }
                total = max(total, min(j-i+count, (int)s.length()));
            }
            prev = s[i];
        }

        return total;
    }
};
