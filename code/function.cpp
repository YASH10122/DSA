#include<iostream>

using namespace std;

// void u(int a){

//     a = a/ 2;

// }

// int main ()
// {
//     int  = 10;
//     u(a);
//     cout << a;
// }

// int u(int a){
//     int ans = a * a;
//     return ans;
// }

// int main (){
//     int a =3;
//     a=u(a);
//     cout << a;
// }

// int equ(int n){
//     int ans = 3 * n + 7;
//     return ans;
// }

// int main (){
//     int n = 3;
//     int a = equ(n);
//     cout << a;
// }



// // Function to count set bits in an integer
// int countSetBits(int num) {
//     int count = 0;
//     while (num > 0) {
//         count += (num & 1); // Increment count if the last bit is 1
//         num >>= 1; // Right shift the number by 1
//     }
//     return count;
// }

// int main() {
//     int num1, num2;
    
//     // Input two integers
//     cout << "Enter the first integer: ";
//     cin >> num1;
//     cout << "Enter the second integer: ";
//     cin >> num2;
    
//     // Count set bits for both integers
//     int totalSetBits = countSetBits(num1) + countSetBits(num2);
    
//     // Display the result
//     cout << "Total number of set bits in both integers: " << totalSetBits << endl;
    
//     return 0;
// }



// int fibonaki (int n) {
//     int f= 1;
//     int y=0;
//     int a;
//     cout << 0 << " " << 1 << " "; 
//         for (int i=1; i<=n; i++)
//     {
//             a = y + f;
//             y = f;
//             f = a;  
//         cout << a << " ";
//     }
    
// }
// int main (){
//     int ans = fibonaki(4);
//     cout << ans;
// }