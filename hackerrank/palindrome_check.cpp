#include <bits/stdc++.h>

using namespace std;



/*
 * Complete the 'isAlphabeticPalindrome' function below.
 *
 * The function is expected to return a BOOLEAN.
 * The function accepts STRING code as parameter.
 */
 
bool is_letter(char c){
    return (c>='a'&&c<='z')||(c>='A'&&c<='Z');
}

bool isAlphabeticPalindrome(string code) {
    
    bool res{true};
    char dist{'A'-'a'};
    string clean{""};
    
    for(char c : code){
        if(is_letter(c))
            clean.push_back(c);
    }
    
    code = clean;
    
    for(int i = 0; i < code.size()/2; i++){
        char first{code[i]}, second{code[code.size()-1-i]};
        if(first!=second&&first+dist!=second&&first-dist!=second)
            res = false;
    }
    return res;

}

int main()
{
    string code;
    getline(cin, code);

    bool result = isAlphabeticPalindrome(code);

    cout << result << "\n";

    return 0;
}
