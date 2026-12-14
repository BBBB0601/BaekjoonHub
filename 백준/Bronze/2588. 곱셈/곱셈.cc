#include<iostream>
using namespace std;
int main(void){
    int a = 0, b = 0;
    cin >> a;
    cin >> b;
    
    int x1 = 0, x2 = 0, x3 = 0;
    
    x1 = a*(b%10);
    x2 = a*(b%100-b%10);
    x3 = a*(b/100);
    
    cout<<x1<<endl<<x2/10<<endl<<x3<<endl;
    cout<<x1+x2+x3*100<<endl;
    return 0;
}