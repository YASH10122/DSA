#include<iostream>
#include <algorithm> // for sort
using namespace std;

void prints(int a[], int s){
    for (int i=0; i < s; i++){
        cout << a[i] << " ";
    }    
};
//------------------------------factorial
// int main(){
//     int n = 6 ;
//     int c = 1;
    
//     for(int i=1; i<=n; i++){
//         c = c * i ;
//         cout << c << endl ;
//     }
// }


//--------------------------------- Perfect number or not
// int main (){
//     int n =28;
//     int sum = 0;
//     for (int i=1; i<n; i++){
//         if(n % i == 0){
//             sum = sum + i;
//         }
//     }
//     if (sum == n){
//         cout << "perfect";
//     }
//     else{
//         cout << "not";
//     }
//     return 0;
// } 

//--------------------------------- prime number or not

// int main (){
//     int n = 10;
//     int c = 0;
//     for (int i=2; i<n; i++){
//         if(n % i == 0){
//             c++;
//         }
//     }
//         if(c == 0){
//             cout << " prime";
//         }
//         else{
//             cout << "not prime";
//         }
    
// }

//----------------------armstrong numbers.
//

// int main() {
//     int num, originalNum, sum = 0, digits = 0;

//     cout << "Enter a number: ";
//     cin >> num;

//     originalNum = num;

//     // Count number of digits using a for loop
//     for (int temp = num; temp != 0; temp /= 10) {
//         digits++;
//     }

//     // Calculate the sum of digits raised to the power of digits
//     for (int temp = num; temp != 0; temp /= 10) {
//         int digit = temp % 10;
//         sum += pow(digit, digits);
//     }

//     // Check if Armstrong number
//     if (sum == originalNum)
//         cout << originalNum << " is an Armstrong number." << endl;
//     else
//         cout << originalNum << " is not an Armstrong number." << endl;

//     return 0;
// }




//------------------------------print first n prime numbers. 
// int main() {
//     int n;
//     cout << "Enter how many prime numbers to print: ";
//     cin >> n;

//     int count = 0; // How many primes found so far

//     // Try numbers starting from 2
//     for (int num = 2; count < n; num++) {
//         bool isPrime = true;

//         // Check if 'num' is prime
//         for (int i = 2; i <= num / 2; i++) {
//             if (num % i == 0) {
//                 isPrime = false;
//                 break;
//             }
//         }

//         // If prime, print and increase count
//         if (isPrime) {
//             cout << num << " ";
//             count++;
//         }
//     }

//     return 0;
// }



//--------WAP to find sum and average of n different numbers entered by user
//-------------------this also do with out using array

// int main (){
//     int n[5];
//     int sum = 0, avg = 0;
//     int size = sizeof(n)/sizeof(n[0]);

//     for(int i=0; i<size; i++){
//         cin >> n[i];
//         sum = sum + n[i] ;
//         avg += n[i] ;
//     }
//     cout << size;
//     cout << sum << endl;
//     cout << avg / 5 << endl;


//     for(int j=0; j<size; j++){
//     cout << "n" << j << " = " << n[j] << endl;
    
//     }
// }




//--------WAP to find maximum from n different numbers entered by user.

// int main(){
//     int n ;
//     int num = 0;
//     cin >> n;
//     int m=0;
//     for(int i =0; i<n; i++){
        
//         cin >> m;
//         if(num < m){
//             num = m ;
//         }
        
//     }
//     cout << num << endl;
// }




//-------------------------1+1X2+1X3+1X4+1X5+ . . . . . . + 1Xn

// int main (){
//     int n = 15, s;
//     for (int i=1; i<=n; i++){
//          s = s + (1*i); 
//     }
//     cout <<  s;
// }



//---------------------(11) + (22) + (33) + (44) + (55) + ... + (nn)
// int main(){
//     int n =5, sum=0;
//     for (int i =1; i<=n; i++){
//         sum = sum + (i*i);
//     }
//     cout << sum;
// }




//------------------------(1!/1) + (2!/2) + (3!/3) + (4!/4) + (5!/5) 
// int main(){
//     int n = 10, sum = 0;
//     int fact = 1;
//     for (int i = 1; i <= n; i++){
        
//         fact *= i;
//         sum = sum + (fact/i); 
//     }
//     cout << sum; 
// }



///------------------------------------ Linear Search
// int main(){
//     int num =80;
//     int a[10]={12,34,676,12,67,45,80,13,4,76};
//     int s = sizeof(a)/sizeof(a[0]);
    
//     for (int i=0; i<s; i++){
//         if(a[i] == num){
//             cout << "number on index" << i;
//             break;
//         }
//     }
// }



//-----------------------Binery Search
//-----------------need array shorted
//algo----------------  starting / ending / middle element of array

// int main(){
//     int a[10] = {1,2,3,4,5,6,7,8,9,10};
//     int num = 10;
//     int size = sizeof(a)/sizeof(a[0]);
//     int s=0, e= size-1;
//     int m = (s+e) /2;
//         for(int i=0; i<=size; i++){
//             if(a[m] == num){
//                 cout << m << "'th index";
//                 break;
//             }
//             else if(a[m] > num){
//                 e = m-1;
//             }
//             else{
//                 s = m+1;
//             }

//             m = (s+e) /2;
//     }
// }

//


//---------------Bubble Short
// 30 20 10
// 20 30 10 
// 20 10 30
// 10 20 30
// int main(){
//     int a[3] = {30,20,10};
//     int size = sizeof(a)/sizeof(a[0]);
    
//     for (int i=0; i<size; i++){
        
//         for(int j=0; j<size-i-1; j++){
//         if(a[j] > a[j+1]){
//             swap(a[j] ,a[j+1]);
            
//         }
//     prints(a,size);
//         cout << endl;
//         }
//     }   
// }






// ----------------------- SELECTION SHORT

// 9 5 7 1 3 6
// 1 5 7 9 3 6 
// 1 3 7 9 5 6 
// 1 3 5 9 7 6 
// 1 3 5 6 7 9 
// 1 3 5 6 7 9 

// int main(){

//     int a[6] ={9, 5, 7, 1, 3, 6};
//     int s = sizeof(a)/sizeof(a[0]);
    
    
//         for(int i=0; i<s-1; i++){
//             int min = i;
            
//             for(int j=i; j<s; j++){
//                 if(a[j] < a[min]){
//                     min = j;
//                 }
//             }
//         swap(a[min], a[i]);
//         prints(a, s);
//         cout << endl;
//         }
        
// }


// largest or smallest element in array
// int main(){

//     int arr[5] = {4, 6, 1, 9, 2};
//     int s = sizeof(arr)/sizeof(arr[0]);
//     int b = arr[0];
//     for(int i=0; i<s; i++){
//         if(b > arr[i]){
//             b = arr[i];
//         }
        
//     }
// cout << b;
// }

//secound largest
// int main(){
//     int arr[5] = {4, 9, 1, 6,9};
//     int s = sizeof(arr)/sizeof(arr[0]);
//     int b = arr[0];
//     int a = 0;
//     for (int i=0; i<s; i++){
//         if(b < arr[i]){
//             a = b;
//             b = arr[i];
//         }
//         else if(arr[i] > a && arr[i] != b){
//             a = arr[i];
//         }
//         cout << arr[i] << b << a << endl;
//     }
//     cout << a;
// }

//reverse an array

// int main(){
//     int arr[7] = {1,2,3,4,5,6,7};
//     int size = sizeof(arr)/sizeof(arr[0]); 
//     int s = 0;
//     int e = size-1;
//     for(int i=0; i<size/2; i++){

//             swap(arr[s], arr[e]);
//             s++;
//             e--;
        
//     }
//     prints(arr,size);
// }

// sum of array
//  int main (){
//     int a[7] = {1,1,1,1,1,1,1};
//     int size = sizeof(a)/sizeof(a[0]);
//     int sum = 0;
//     for(int i=0; i<size; i++){
//         sum += a[i];
//     }
//     cout <<sum << sum/size;
//  }

// Maximum Difference

// int main (){
//     int a[5] = {9,2,8,6,5};
//     int size = sizeof(a)/sizeof(a[0]);
//     int max = a[0], min=a[0];

//     sort(a, a + size);   
//     min = a[1] - a[0];

    
//     cout << "Minimum difference = " << min;
//     return 0;
// }


