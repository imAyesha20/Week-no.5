#include <iostream>
using namespace std;
 main()
{
    double money;
    int year;
    cout<<"Enter year:";
    cin>>year;
    cout<<"Enter money:";
    cin>>money;
    int age = 18;
    double totalSpent = 0;

    for(int y = 1800; y <= year; y++)
    {
        if(y % 2 == 0)
        {
            totalSpent += 12000;
        }
        else         
        {
            totalSpent += 12000 + 50 * age;
        }

        age++; 
    }

    if(money >= totalSpent)
    {
        cout << "Yes! He will live a carefree life and will have "
             << money - totalSpent << " dollars left.";
    }
    else
    {
        cout << "He will need "
             << totalSpent - money << " dollars to survive.";
    }

    
}