#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<double> grades;
    const int NUM_GRADES = 8; 

    cout << "Enter " << NUM_GRADES << " student grades (0-100):\n";

    for (int i = 0; i < NUM_GRADES; ) {
        double grade;
        cout << "Grade " << (i + 1) << ": ";
        cin >> grade;

        if (cin.fail() || grade < 0 || grade > 100) {
            cout << "Invalid input. Please enter a number between 0 and 100.\n";
            cin.clear(); 
            while (cin.get() != '\n'); 
            continue;
        }

        grades.push_back(grade);
        i++;
    }

    
    double sum = 0.0;
    double highest = grades[0];
    double lowest = grades[0];

    for (double grade : grades) {
        sum += grade;
        if (grade > highest) highest = grade;
        if (grade < lowest) lowest = grade;
    }

    double average = sum / grades.size();

    int above_average = 0;
    for (double grade : grades) {
        if (grade > average) above_average++;
    }

    
    cout << "\n=== Grade Analysis ===\n";
    cout << "Grades entered: ";
    for (double grade : grades) {
        cout << grade << " ";
    }

    cout << "\n\nAverage grade: ";
    
    if (average == (int)average) {
        cout << (int)average;
    }
    else {
        cout << average;
    }

    cout << "\nHighest grade: ";
    if (highest == (int)highest) {
        cout << (int)highest;
    }
    else {
        cout << highest;
    }

    cout << "\nLowest grade: ";
    if (lowest == (int)lowest) {
        cout << (int)lowest;
    }
    else {
        cout << lowest;
    }

    cout << "\nGrades above average: " << above_average << "/" << grades.size() << endl;

    return 0;
}