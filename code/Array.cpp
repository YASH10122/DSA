#include<iostream>
using namespace std;

// int sum(int arr[], int size ){
//  int sum=0;
//     for (int i=0; i<5; i++){
       
//        sum = sum + arr[i]; 
    
//     }
//     return sum ;
// }


// int main ()
// {
//     int first[5] ={2,7,1,-4,11};
//     int ans =sum(first , 5);
//    cout << ans;
// }

//--------------------reverse------------



// void reverse(int arr[], int n){
//    int start = 0;
//    int end = n-1;

//    while (start<=end){
//       swap(arr[start], arr[end]);
//       start++;
//       end--;  
//    }

// }

// void printarr(int arr[], int n){
//    for(int i=0; i<n; i++)
//    {
//       cout << arr[i] << " ";
//    }
//    cout << endl;
// }

// int main(){
//    int first[6] = {90, 2, 5, 7, 39, 98};

//    reverse(first , 6);
//     printarr(first , 6); 

//    return 0;
// }

//-------- two digit reverse----------
// void reverse(int arr[], int n){
//    int start = 0;
//    int end = 1;

//    while (end < n){
//       swap(arr[start], arr[end]);
//       start += 2;
//       end  += 2 ;  
//    }

// }

void printarr(int arr[], int n){
   for(int i=0; i<n; i++)
   {
      cout << arr[i] << " ";
   }
   cout << endl;
}

// int main(){
//    int first[6] = {90, 2, 5, 7, 39, 98};
//    int second[6] = {90, 3,6,8,2};
//    reverse(first , 6);
//    reverse(second , 5);
//     printarr(first , 6);
//     printarr(second , 5);

//    return 0;
// }

// int main (){
//    int a[4] = {1 , 4, 6, 8};
//    int b[3] = {2, 3, 5};
//    int c[] = {};
//    int n = 4;
//    int m = 3;
//    int i = 0;
//    int j = 0;
//    int k = 0;
//    while (i < n || j < m)
//    {
//       if(a[i] < b[j]){
//          c[k] = a[i];
//          k++;
//          i++;
//       }
//       else{
//          c[k] = b[j];
//          k++;
//          j++;
//       }
//    }
//    printarr(c , 7);
// return 0;
// }

int main(){
   int i=0;
   int k=2;
   int n =5;
   int a[5] = {2 ,5, 6,7,1};
   int b = 0;
   int temp[n] ={};


   b=(i+k)%n;
cout << a[(i+k)%n] << b;
temp[b] = a[i];
i++;
b=(i+k)%n;
cout << a[(i+k)%n] << b;
temp[b] = a[i];
i++;
b=(i+k)%n;
cout << a[(i+k)%n] << b;
temp[b] = a[i];
i++;
b=(i+k)%n;
cout << a[(i+k)%n] << b  << endl;
temp[b] = a[i];
i++;
b=(i+k)%n;
cout << a[(i+k)%n] << b  << endl;
temp[b] = a[i];
i++;

cout << temp[0] << " " << temp[1] << " " << temp[2] << " " << temp[3]  << temp[4] << endl ;
}
