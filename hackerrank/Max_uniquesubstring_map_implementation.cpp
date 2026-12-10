#include <bits/stdc++.h>

using namespace std;



/*
 * Complete the 'maxDistinctSubstringLengthInSessions' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts STRING sessionString as parameter.
 */
 
 void update_max(int* ma, string s){
    int begin{0},end{0};
    unordered_map<char,bool> m;
    
    while(end<(int)s.size()){
        //it will automaticlaly insert false if not present yet
        if(m[s[end]] == false){
            m[s[end]] = true;
        }
        else{
            *ma = max(*ma, end-begin);
            //this while could be worded better
            while(m[s[end]] == true){
                m[s[begin]] = false;
                begin++;
            }
            m[s[end]]=true;
        }
        end++;
    }
    *ma = max(*ma, end-begin);
 }

int maxDistinctSubstringLengthInSessions(string sessionString) {
    string session{""};
    int ma{0};
    
    for(char c : sessionString){
        if(c=='*'){
            //cout<<session<<'\n';
            update_max(&ma, session);
            session = "";
        }else
            session.push_back(c);
    }
   // cout<<session<<'\n';
    update_max(&ma, session);
    return ma;
}

int main()
{
    string sessionString;
    getline(cin, sessionString);

    int result = maxDistinctSubstringLengthInSessions(sessionString);

    cout << result << "\n";

    return 0;
}
