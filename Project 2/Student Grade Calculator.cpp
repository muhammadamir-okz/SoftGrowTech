#include <iostream>
using namespace std;

//  By using the Function to calculate total marks
int calculateTotal(int marks[], int subjects)
{
    int total = 0;

    for (int i = 0; i < subjects; i++)
    {
        total += marks[i];
    }

    return total;
}

//  by using the Function to calculate average marks
float calculateAverage(int total, int subjects)
{
    return (float)total / subjects;
}

// by using the function Function to determine grade
char calculateGrade(float average)
{
    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
    return 'F';
}

int main()
{
    int subjects;

    cout << "******************************" << endl;
    cout << "   Student Grade Calculator   " << endl;
    cout << "*******************************" << endl;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    int marks[subjects];

    for (int i = 0; i < subjects; i++)// by using the for loop
    {
        cout << "Enter marks for Subject " << i + 1 << ": ";
        cin >> marks[i];
    }

    int total = calculateTotal(marks, subjects);
    float average = calculateAverage(total, subjects);
    char grade = calculateGrade(average);

    cout << "\n----- Final Result -----" << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Grade: " << grade << endl;

    cout << "\nThank you for so much using Student Grade Calculator!" << endl;

    return 0;
}
