#include <iostream>
using namespace std;

main()
{
    int rows = 3, cols = 3;

    for(int i = 1; i <= rows; i++)      // outer loop for rows
    {
        for(int j = 1; j <= cols; j++)  // inner loop for columns
        {
            cout << j << " ";         
        }
        cout << endl;  // move to next row
    }

}