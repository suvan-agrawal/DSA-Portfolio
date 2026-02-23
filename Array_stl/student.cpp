#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;
struct Student {
    string name;
    int grade; // Rank/Grade in 2nd year

    bool operator<(const Student& other) const {
        return grade < other.grade;     }
};

int main() {
    priority_queue<Student> maxHeap;
    
    vector<Student> students = {
        {"JAck", 85}, {"Bob", 90}, {"Charlie", 78},
        {"Tony", 92}, {"Mini", 88}
    };

    for (const auto& s : students) {
        maxHeap.push(s);
    }

    cout << "Next Topper for Internship: " << maxHeap.top().name 
         << " with Grade: " << maxHeap.top().grade << endl;

    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        return a.grade < b.grade; // Ascending order
    });

    cout << "\nStudents sorted by grades (Ascending Order):\n";
    for (const auto& s : students) {
        cout << s.name << " - " << s.grade << endl;
    }

    return 0;
}