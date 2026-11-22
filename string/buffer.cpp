// #include <iostream>
// using namespace std;

// int main()
// {
//     int age;
//     string name;

//     cout << "Enter your age : " << endl;
//     cin >> age;

//     cin.ignore();

//     cout << "Enter your name : " << endl;
//     getline(cin, name);

//     cout << "Name : " << name << endl;
//     cout << "Age : " << age << endl;

//     return 0;
// }

//? cin.ignore() extracts and discards characters from the input buffer (by default 1 character, or until a specified delimiter). Calling cin.ignore() right after cin >> number consumes the leftover newline character '\n', allowing subsequent getline() calls to read actual user input.

//! common methods in string
// .length()
// .append(stringToAdd)
// .push_back(character)
// .pop_back()
// .insert(index, stringToinsert)
// .erase(index, noOfchar)
// .substr(startindex, endindex)
// .find(substr)
// .replace(startindex, count, newString)
// .compare(otherstring) -> if equal it gives "0" else if "+ve" else "-ve"
// .swap(anotherString)

//! character Functions
// isalpha()
// isdigit()
// isalnum()
// isspace()
// islower()
// isupper()

//? both gives the ASCII value 
// tolower()
// toupper()


// #include <iostream>
// using namespace std;

// int main() {
//     char ch = 'a';
//     cout << static_cast<char>(toupper(ch)) << endl; //A -65 --type cast
//     cout << static_cast<char>(tolower('A')) << endl;
//     return 0;
// }