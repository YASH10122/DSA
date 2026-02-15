#include<iostream>

using namespace std;

void print(int a[], int n) {

    for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
    }

}



int main(){

int a[6] = {9, 3, 2, 5, 1, 1};
int n = sizeof(a) / sizeof(a[0]);

for(int i = 1; i < n-1; i++){
    
    for(int j = 0; j < n-i; j++){
        if(a[j] > a[j+1]){
            swap(a[j], a[j+1]);
        }
    }
}
print(a, n);
return 0;
}