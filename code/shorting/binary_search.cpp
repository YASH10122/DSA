#include<iostream>

using namespace std;
int main()
{
    int  n = 29;
    int s = 0;
    int e = n;
    int a =1;
    long long int m = (s+e)/2;

    long long int ans = 0;

    while(s <= e)
    
    {
         ans = m * m;

        if(ans == n){
           cout << m;
            return m;
        }
        else if (ans > n){
            e = m -1;
        }
        else if(ans < n){
            a = m;
            s = m+1;
        }
        else{
            cout << "+";
        }
        m = (s+e)/2;
    }
    //cout << ans;
    //cout << "wrong";
    return m;
}