#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;

struct Course {
    string name;
    double credit;
    double gradePoint;
};

int main() {
    int numberOfCourses;

    cout << "Number of courses: ";
    cin >> numberOfCourses;

    if (numberOfCourses <= 0) {
        cout << "Invalid number of courses.\n";
        return 0;
    }

    vector<Course> courses;
    double totalWeightedPoints = 0;
    double totalCredits = 0;

    for (int i = 0; i < numberOfCourses; i++) {
        Course course;

        cout << "\nCourse " << i + 1 << " name: ";
        cin >> ws;
        getline(cin, course.name);

        cout << "Credit: ";
        cin >> course.credit;

        cout << "Grade point (0.00 to 4.00): ";
        cin >> course.gradePoint;

        if (course.credit <= 0 ||
            course.gradePoint < 0 ||
            course.gradePoint > 4) {
            cout << "Invalid credit or grade point.\n";
            return 0;
        }

        courses.push_back(course);
        totalWeightedPoints += course.credit * course.gradePoint;
        totalCredits += course.credit;
    }

    double gpa = totalWeightedPoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\nCourse results:\n";

    for (const Course& course : courses) {
        cout << course.name
             << " | Credit: " << course.credit
             << " | Grade point: " << course.gradePoint << '\n';
    }

    cout << "\nGPA: " << gpa << " / 4.00\n";

    return 0;
}
