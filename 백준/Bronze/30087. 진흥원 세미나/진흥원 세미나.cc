#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    int n = 0;
    cin >> n;
    
    string tmp;
    for(int i = 0; i < n; i++){
    
        cin >> tmp;
        if(tmp == "Algorithm")
            cout << 204 << endl;
        else if(tmp == "DataAnalysis")
            cout << 207 << endl;
        else if(tmp == "ArtificialIntelligence")
            cout << 302 << endl;
        else if(tmp == "CyberSecurity")
            cout << "B101" << endl;
        else if(tmp == "Network")
            cout << 303 << endl;
        else if(tmp == "Startup")
            cout << 501 << endl;
        else if(tmp == "TestStrategy")
            cout << 105 << endl;
    
    }
    
    return 0;
}