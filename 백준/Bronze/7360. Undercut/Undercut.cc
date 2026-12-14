#include <iostream>

using namespace std;

int main(void)
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    while (1)
    {
        cin >> n;
        if(n == 0)
            break;

        int ap = 0, bp = 0;

        int *a = new int[n];
        int *b = new int[n];

        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            cin >> b[i];

        for (int i = 0; i < n; i++){
            if(a[i] == b[i])
                continue;
            else if(a[i] <= 2 && b[i] <= 2){
                if(a[i] > b[i])
                    bp += 6;
                else
                    ap += 6;
            }
            else if(a[i] > b[i]){
                
                if(a[i] - b[i] == 1)
                    bp += a[i] + b[i];
                else
                    ap += a[i];

            }
            else{

                if(b[i] - a[i] == 1)
                    ap += a[i] + b[i];
                else
                    bp += b[i];

            }
        }

        cout << "A has " << ap << " points. B has " << bp << " points.\n\n";

        delete[] a;
        delete[] b;
    }

    return 0;
}