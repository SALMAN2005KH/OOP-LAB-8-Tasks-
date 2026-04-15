#include <iostream>
using namespace std;

class Teacher;

class Student {
private:
    string name;
    float g1, g2, g3;

public:
    Student(string n, float a, float b, float c) {
        name = n;
        g1 = a;
        g2 = b;
        g3 = c;
    }

    void show() {
        cout << "Name : " << name << endl;
        cout << "Grades : " << g1 << ", " << g2 << ", " << g3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student s);
};

class Teacher {
public:
    void updateGrade(Student &s, int choice, float newGrade) {
        if (choice == 1)
            s.g1 = newGrade;
        else if (choice == 2)
            s.g2 = newGrade;
        else if (choice == 3)
            s.g3 = newGrade;
    }
};

float calculateAverageGrade(Student s) {
    return (s.g1 + s.g2 + s.g3) / 3;
}

int main() {
    Student stu("Ali", 70, 65, 80);
    Teacher teach;

    cout << "Before Update :" << endl;
    stu.show();
    cout << "Average : " << calculateAverageGrade(stu) << endl;

    teach.updateGrade(stu, 2, 85);

    cout << endl << "After Update :" << endl;
    stu.show();
    cout << "Average : " << calculateAverageGrade(stu) << endl;

    return 0;
}