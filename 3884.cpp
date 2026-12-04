#include <bits/stdc++.h>

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = (int)s.length();
        for(int i = 0; i < n; i++){
            char a = s[i];
            char b = s[n - i - 1];
            if(a == b){
                return i;
            }
        }
        return -1;
    }
};
