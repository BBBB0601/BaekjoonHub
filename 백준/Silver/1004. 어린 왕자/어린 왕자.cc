#include<iostream>
#include<cmath>

using namespace std;

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int T = 0;
    cin >> T;

    int n = 0;
    for (int j = 0; j < T; j++) {
        int IOcount = 0;
        int x0 = 0, y0 = 0, x1 = 0, y1 = 0;
        cin >> x0 >> y0 >> x1 >> y1;

        cin >> n;

            for (int i = 0; i < n; i++) {
                int cx = 0, cy = 0, cr = 0;
                cin >> cx >> cy >> cr;
        
                bool isStartIO = false, isEndIO = false;        //시작점 또는 도착점이 주어진 행성계 안에 존재하는가?
                if (pow((x0 - cx), 2) + pow((y0 - cy), 2) < pow(cr, 2))
                    isStartIO = true;
        
                if (pow((x1 - cx), 2) + pow((y1 - cy), 2) < pow(cr, 2))
                    isEndIO = true;

                if (isStartIO != isEndIO)       //시작점과 도착점 중 한 점은 반드시 주어진 행성계 밖에 있어야 진입/이탈함
                    IOcount++;

        }
        cout << IOcount << '\n';
    }
    
    return 0;
}