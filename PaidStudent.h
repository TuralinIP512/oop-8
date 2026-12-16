#ifndef PAIDSTUDENT_H
#define PAIDSTUDENT_H

#include "Student.h"

class PaidStudent : public Student {
private:
    int tuition_;
    static int count_;

public:
    PaidStudent(const std::string& name, int tuition);
    ~PaidStudent();

    PaidStudent(const PaidStudent&) = delete;
    PaidStudent& operator=(const PaidStudent&) = delete;

    std::string getStatus() const override;
    int getTuition() const override;

    static int getCount();
};

#endif