#include <iostream>
#include <string>
using namespace std;


int transition(int state, char ch)
{
    switch(state)
    {
        case 0:
            if(ch == 'a') return 1;
            if(ch == 'b') return 2;
            break;

        case 1:
            if(ch == 'a') return 3;
            if(ch == 'b') return 4;
            break;

        case 2:
            if(ch == 'a') return 5;
            if(ch == 'b') return 6;
            break;

        case 3:
            if(ch == 'a') return 3;
            if(ch == 'b') return 4;
            break;

        case 4:
            if(ch == 'a') return 7;
            if(ch == 'b') return 8;
            break;

        case 5:
            if(ch == 'a') return 9;
            if(ch == 'b') return 10;
            break;

        case 6:
            if(ch == 'a') return 11;
            if(ch == 'b') return 6;
            break;

        case 7:
            if(ch == 'a') return 9;
            if(ch == 'b') return 10;
            break;

        case 8:
            return 8;

        case 9:
            if(ch == 'a') return 3;
            if(ch == 'b') return 4;
            break;

        case 10:
            if(ch == 'a') return 3;
            if(ch == 'b') return 4;
            break;

        case 11:
            if(ch == 'a') return 8;
            if(ch == 'b') return 8;
            break;
    }

    return -1;
}


bool isFinal(int state)
{
    return state == 0 ||
           state == 1 ||
           state == 3 ||
           state == 5 ||
           state == 9 ||
           state == 10 ||
           state == 11;
}


bool checkString(string str)
{
    int state = 0;

    for(int i = 0; i < str.length(); i++)
    {
        state = transition(state, str[i]);

        if(state == -1)
            return false;
    }

    return isFinal(state);
}


int main()
{
    string str;

    cout << "Enter a string (a and b): ";
    cin >> str;

    if(checkString(str))
        cout << "String Accepted";
    else
        cout << "String Rejected";

    return 0;
}
