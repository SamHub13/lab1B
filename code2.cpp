#include <bits/stdc++.h>
using namespace std;

void solve(string s , unordered_map <string ,int> &mp){
    string temp = "";
    for(auto i : s){
        if(i == ' '){
            mp[temp]++;
            temp = "";
        }
        else{
            temp += i;
        }
    }
    mp[temp]++;

}

int main(){
    string data;
    cout << "Enter the string : ";
    getline(cin , data);
    unordered_map<string , int > mp;
    solve(data , mp);

    cout << mp.size() << endl;
    for(auto i : mp){
        cout << i.first << " " << i.second << endl;
    }

    return 0;
}

