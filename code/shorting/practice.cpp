// #include <iostream>

// using namespace std;

// void prin(int a[], int s){
    
//     for (int i=0; i<s; i++){
//         cout << a[i] << " ";
//     }
// }


// int main(){
//     int a[] = {2,7,9,4,6,231,12,122,22,999,0};
//     int s = sizeof(a)/sizeof(a[0]);
//     for (int j=0; j<s; j++){

//         for(int k=0; k<s; k++){
//             int m = j;

//             if(a[k] > a[m]){
//                 swap(a[k],a[m]);
//             }
//             else{
//               m = k;
//             }
//         }
//     }
// prin(a,s);

        
    
// }

// bubble short 
 #include <iostream>

 using namespace std;

 void prin(int a[], int n){
    
    for (int i=0; i<n; i++){
        cout << a[i] << " ";
    }
}

int main(){
    int a[] = {2 , 5 , 1 , 4 , 3};
    int n = sizeof(a)/sizeof(a[0]);

    for(int i=0; i<n; i++){
            
        for(int j=0; j<n; j++){
            
            if(a[j] > a[j+1]){
                swap(a[j], a[j+1]);
            } 
        }    
        }
prin(a,n);
}
