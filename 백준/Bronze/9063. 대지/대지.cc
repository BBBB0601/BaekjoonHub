#include<iostream>

using namespace std;

int main(void){
     int N = 0;
     cin >> N;
     if (N == 1) {
         int a = 0, b = 0;
         cin >> a >> b;
         cout << 0;
         return 0;
     }

     int point[2] = { 0, 0 }, min[2] = { 0, 0 }, max[2] = { 0, 0 };
     cin >> point[0] >> point[1];
     min[0] = max[0] = point[0];
     min[1] = max[1] = point[1];

     for (int i = 1; i < N; i++) {
         cin >> point[0] >> point[1];

         //x 판별
         if (min[0] > point[0])
             min[0] = point[0];
         if (max[0] < point[0])
             max[0] = point[0];

         //y 판별
         if (min[1] > point[1])
             min[1] = point[1];
         if (max[1] < point[1])
             max[1] = point[1];
     }
     if (min[0] == max[0] && min[1] == max[1])
         cout << 0;
     else {
         cout << (max[0] - min[0]) * (max[1] - min[1]);
     }
    return 0;
}