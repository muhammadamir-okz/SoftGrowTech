#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{


    string password;

    bool hasUpper = false;

    bool hasLower = false;

    bool hasDigit = false;

    bool hasSpecial = false;

    cout << "*******************************" << endl;
    cout << "   Password Strength Checker   " << endl;
    cout << "********************************" << endl;

    cout << "Enter your password: ";
    cin >> password;

    // By using the for loop
    for (int i = 0; i < password.length(); i++)
    {
        if (isupper(password[i]))
            hasUpper = true;

        else if (islower(password[i]))
            hasLower = true;

        else if (isdigit(password[i]))
            hasDigit = true;

        else
            hasSpecial = true;
    }
    int score = 0;
    if (password.length() >= 8)
        score++;
    if (hasUpper)
        score++;

    if (hasLower)
        score++;

    if (hasDigit)
        score++;

    if (hasSpecial)
        score++;

    cout << "\nPassword Strength: ";

    if (score <= 2)
    {
        cout << "Weak" << endl;
    }
    else if (score <= 4)
    {
        cout << "Medium" << endl;
    }
    else
    {
        cout << "Strong" << endl;
    }

    // suggestion
    cout << "\nSuggestions to improve password:" << endl;

    if (password.length() < 8)
        cout << "- Use at least 8 characters." << endl;

    if (!hasUpper)
        cout << "- Add uppercase letters (A-Z)." << endl;

    if (!hasLower)
        cout << "- Add lowercase letters (a-z)." << endl;

    if (!hasDigit)
        cout << "- Add numbers (0-9)." << endl;

    if (!hasSpecial)
        cout << "- Add special characters (!,@,#,$,%, etc.)." << endl;

    if (score == 5)
        cout << "- very Good ! Your password is strong." << endl;

    cout << "\nThank you for using this program!" << endl;

    return 0; 
}
