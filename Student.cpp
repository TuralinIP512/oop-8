#include "Student.h"
#include "Course.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
#include <string>
#include <vector>

int Student::count_ = 0;


Student::Student(const std::string& name) : name_(name) {
    ++count_;
}

Student::~Student() { --count_; }

int Student::getCount() {
    return count_;
}

std::string Student::getStatusSummary() {
    return "Total students: " + std::to_string(getCount())
        + " (Budget: " + std::to_string(BudgetStudent::getCount
    ())
        + ", Paid: " + std::to_string(PaidStudent::getCount())
    + ")";
}

void Student::enroll(Course* c) {
    if (c == nullptr) return;
    for (Course* existing : courses_) {
        if (existing == c ) return;
    }
    courses_.push_back(c);
    c->enrollStudent(this);
}

const std::string& Student::getName() const { return name_; }

const std::vector<Course*>& Student::getCourse() const { return courses_; }

int Student::getCourseCount() const { return courses_.size(); }

int Student::getScholarship() const { return 0; }