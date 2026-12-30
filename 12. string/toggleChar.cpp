// #include <iostream>
// using namespace std;

// int main()
// {
//     string s = "heLLo BhaI";
//     int n = s.length();
//     for (int i = 0; i < n; i++)
//     {
//         if (isalpha(s[i]))
//         {
//             if (s[i] >= 'A' && s[i] <= 'Z')
//             {
//                 s[i] += 32;
//             }
//             else
//             {
//                 s[i] -= 32;
//             }
//         }
//     }
//     cout << s << endl;
//     return 0;
// }

//! by inbuilt function

#include <iostream>
using namespace std;

int main()
{
    string s = "heLLo BhaI";
    int n = s.length();
    for (int i = 0; i < n; i++)
    {
        if (isalpha(s[i]))
        {
            if(isupper(s[i])){
                s[i] = tolower(s[i]);
            }else{
                s[i] = toupper(s[i]);
            }
        }
    }
    cout << s << endl;
    return 0;
}

//! third method
#include<iostream>
#include <string>
using namespace std;

string toggleCase(string s) {
    int n = s.length();
    for(int i = 0; i < n; i++){
        if(isalpha(s[i])){
            if(isupper(s[i])){
                s[i] = tolower(s[i]);
            }else{
                s[i] = toupper(s[i]);
            }
        }
    }
    cout << s << endl;
    return "";
}

