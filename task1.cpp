#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

// Function to convert grade into grade points
float getGradePoint(string grade) {
    if (grade == "A+" || grade == "A") return 10.0;
    else if (grade == "B+") return 9.0;
    else if (grade == "B") return 8.0;
    else if (grade == "C+") return 7.0;
    else if (grade == "C") return 6.0;
    else if (grade == "D") return 5.0;
    else if (grade == "F") return 0.0;
    else return -1; // Invalid grade
}

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    vector<string> grades(n);
    vector<float> credits(n);

    float totalCredits = 0;
    float totalGradePoints = 0;

    // Input data
    for (int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Enter Grade (A+, A, B+, B, C+, C, D, F): ";
        cin >> grades[i];

        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        float gradePoint = getGradePoint(grades[i]);

        if (gradePoint == -1) {
            cout << "Invalid grade entered! Try again.\n";
            i--; // retry this course
            continue;
        }

        totalCredits += credits[i];
        totalGradePoints += gradePoint * credits[i];
    }

    // Calculate GPA
    float gpa = totalGradePoints / totalCredits;

    // Output results
    cout << "\n===== Course Details =====\n";
    for (int i = 0; i < n; i++) {
        cout << "Course " << i + 1 
             << " | Grade: " << grades[i] 
             << " | Credits: " << credits[i] << endl;
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "GPA (Semester): " << gpa << endl;

    // CGPA (same as GPA here for single semester)
    cout << "CGPA: " << gpa << endl;

    return 0;
}
