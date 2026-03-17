#include <iostream>
using namespace std;
 main()
{
    int n = 5;  

    for(int i = 1; i <= n; i++)          // outer loop for rows
    {
        for(int j = 0; j < i; j++)       // inner loop for numbers in each row
        {
            cout << n - j << " ";     
        }
        cout << endl;                    // move to next row
    }
}