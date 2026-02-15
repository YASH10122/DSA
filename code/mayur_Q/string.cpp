#include<iostream>
#include<string>
using namespace std;
// int main ()
// {
//     string s = "yash";
    
//     int len = s.length();
    
//     int st =0;
//     int e =len-1;
//     for (int i=0; i<len/2; i++){
//         swap(s[st], s[e]);
//         st++;
//         e--;
//     }
//     cout << s;
// }

int main ()
{
    string s = "levels";
    
    int len = s.length();
    
    int st =0;
    int e =len-1;
    for (int i=0; i<len/2; i++){
        if(s[st] != s[e]){
            cout << "not plindrom";
            return 0;
        }
        st++;
        e--;
    }
    cout << s;
}