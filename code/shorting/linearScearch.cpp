#include<iostream>
using namespace std;

bool LS(int arr[], int size , int key){

    for(int i=0; i<size; i++){
        if(arr[i] == key)
        return 1;
    }
    return 0;
}

int main()
{
    int o[7] = {1 , 4 , 63 , 63 , 75 , 8532 , 43};

    bool ans = LS(o, 7, 63);

    if (ans){
        cout << "found";
    }
    else{
    cout << " not found";
    }
}