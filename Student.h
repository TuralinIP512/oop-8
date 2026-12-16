#ifndef STUDENT_H
#define STUDENT_H

#include "Course.h"
#include <string>
#include <vector>

class Student {
private:
    std::string name_;
    std::vector<Course*> courses_;

    static int count_;

public:
    explicit Student(const std::string& name);
    void enroll(Course* c);
    const std::string& getName() const;
    const std::vector<Course*>& getCourse() const;
    int getCourseCount() const;
    int getScholarship() const;

    virtual ~Student();
    virtual std::string getStatus() const = 0;
    virtual int getTuition() const = 0;

    Student(const Student&) = delete;
    Student& operator=(const Student&) = delete;

    static int getCount();
    static std::string getStatusSummary();
};

#endif