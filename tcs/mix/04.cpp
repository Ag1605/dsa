
#include <bits/stdc++.h>
using namespace std;

/*
    Q. SORT STUDENTS BY MARKS AND NAME

    ORIGINAL QUESTION:

    A teacher has a list of students with their names
    and marks in a subject.

    The teacher wants to sort the students based on
    their marks in descending order.

    If two students have the same marks, they should
    be sorted alphabetically by their name in ascending
    order.

    Input:
    First line contains N, the number of students.
    Next N lines contain student name and marks.

    Output:
    Print the sorted list of students.

    APPROACH:
    Structure + Vector + Custom Comparator

    1. Create a structure to store name and marks.
    2. Store all students in a vector.
    3. Use sort() with a custom comparator.
    4. Sort marks in descending order.
    5. If marks are equal, sort names alphabetically.
    6. Print the sorted students.
*/

// Structure to store student details
struct Student {
    string name;
    int marks;
};

int main() {

    int n;
    cin >> n;

    vector<Student> students(n);

    // Take input of student names and marks
    for (int i = 0; i < n; i++) {

        cin >> students[i].name;
        cin >> students[i].marks;
    }

    // Sort students using custom comparator
    sort(students.begin(), students.end(),
         [](Student a, Student b) {

        // Condition 1: Higher marks come first
        if (a.marks != b.marks) {
            return a.marks > b.marks;
        }

        // Condition 2: Same marks, alphabetical order
        return a.name < b.name;
    });

    // Print sorted student details
    for (int i = 0; i < n; i++) {

        cout << students[i].name << " "
             << students[i].marks << endl;
    }

    return 0;
}

/*
    SAMPLE INPUT:

    5
    Alice 85
    Bob 90
    Charlie 85
    David 95
    Eve 90

    SAMPLE OUTPUT:

    David 95
    Bob 90
    Eve 90
    Alice 85
    Charlie 85

    VS CODE TERMINAL:

    1. Save as main.cpp

    2. Compile:
       g++ -std=c++17 main.cpp -o main

    3. Run:
       .\main.exe

    4. Enter the sample input.

    TIME COMPLEXITY:
    O(N log N) for sorting.

    SPACE COMPLEXITY:
    O(N) for storing students.
*/
