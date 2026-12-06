#include <bits/stdc++.h>

class Solution {
public:
    bool isPalindrome(int x) {
        std::string x_casted = std::to_string(x);
        int limite = std::size(x_casted) / 2;
        int end = std::size(x_casted) - 1;
        int inicio = 0;
        do{
            if(x_casted[inicio] != x_casted[end]){
                return false;
            }
            inicio++;
            end -= 1;
        }while(inicio < end);
        return true;
    }
};
