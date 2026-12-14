#include<iostream>

using namespace std;

int main(void){
     cin.tie(NULL);
     ios_base::sync_with_stdio(false);

     while (1) {
         int a = 0, b = 0, c = 0;
         cin >> a >> b >> c;
         if (a == 0 && b == 0 && c == 0)
             break;

         if (a == b && b == c)
             cout << "Equilateral";
         else {
             int max = a;
             if (max < b)
                 max = b;
             if (max < c)
                 max = c;

             if (max == a) {
                 if (max >= b + c)
                     cout << "Invalid";
                 else {
                     if (a == b || b == c || a == c)
                         cout << "Isosceles";
                     else
                         cout << "Scalene";
                 }
             }
             else if (max == b) {
                 if (max >= a + c)
                     cout << "Invalid";
                 else {
                     if (a == b || b == c || a == c)
                         cout << "Isosceles";
                     else
                         cout << "Scalene";
                 }
             }
             else if (max == c) {
                 if (max >= a + b)
                     cout << "Invalid";
                 else {
                     if (a == b || b == c || a == c)
                         cout << "Isosceles";
                     else
                         cout << "Scalene";
                 }
             }
         }

         cout << '\n';
    }
    
    return 0;
}