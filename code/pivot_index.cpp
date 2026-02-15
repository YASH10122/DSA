#include<iostream>

using namespace std;

int main ()
{
    int p[10] = {5,1,3,4,9,8,6,5,6,9};

    int n = 9;
    int s = 0;
    int e = n-1;


    for (int i = 0; s < e; i++){
        int fs =p[s] + p[s+1];
        int fe = p[e] + p[e-1];

        if(fs == fe){
            cout << p[s+2];
            return 0;
        }
        else if(fs < fe){
            s = s+1;
            }
        else{
            e = e-1;
             }


}
return 0;
}