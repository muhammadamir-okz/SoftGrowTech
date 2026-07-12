#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string word, fileWord;
    int count = 0;

    ifstream file("data.txt");

    if (!file)
    {
     cout << "Error: File not found!" << endl;
     return 0;
    }

    cout << "==============================" << endl;
    cout << "   Simple File Search Program " << endl;
    cout << "==============================" << endl;

    cout << "Enter a word to search: ";
    cin >> word;

    while (file >> fileWord)
    {
      if (fileWord == word)
        {
    count++;
        }
    }

    file.close();

    if (count > 0)
    {
        cout << "\nThe word \"" << word << "\" was found "
             << count << " time(s)." << endl;
    }
    else
    {
        cout << "\nThe word \"" << word
             << "\" was not found in the file." << endl;
    }

    cout << "\nThank you for using Simple File Search Program!" << endl;

    return 0;
}
