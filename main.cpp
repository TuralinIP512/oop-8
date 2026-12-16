// still last step!

#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "BudgetStudent.h"
#include "PaidStudent.h"
#include <iostream>

using namespace std;

int main() {
    cout << "Профессора" << "\n";
    std::cout << Professor::getCount() << "\n";
    {
        Professor ivanov("Ivanov");
        Professor petrova("Petrova");
        std::cout << Professor::getCount() << "\n";
    }
    std::cout << Professor::getCount() << "\n\n";

    cout << "Студенты" << "\n";
    std::cout << Student::getCount() << "\n";
    {
        BudgetStudent alice("Alice", 3000);
        PaidStudent bob("Bob", 200000);
        std::cout << Student::getCount() << "\n";
    }
    std::cout << Student::getCount() << "\n\n";

    cout << "Проверка getStatusSummary" << "\n";
    {
        BudgetStudent alice("Alice", 3000);
        PaidStudent bob("Bob", 200000);
        BudgetStudent ivan("Ivan", 5000);
        std::cout << Student::getStatusSummary() << "\n";
    }
    std::cout << Student::getStatusSummary() << "\n";



    // final version
    cout << "--- Before ---" << "\n\n";
    cout << Professor::getCount() << "\n";
    cout << Student::getStatusSummary() << "\n";
    cout << Course::getCount() << "\n\n";

    cout << "--- Inside scope ---" << "\n\n";
    {
        BudgetStudent shirov("Shirov", 1500);
        BudgetStudent alehina("Alehina", 1700);
        PaidStudent kolmakov("Kolmakov", 2000000);
        Professor schpigel("Schpigel");
        Professor nilov("Nilov");

        cout << shirov.getName() + " " << shirov.getStatus() + " (tuition):" << shirov.getTuition() << "\n";
        cout << alehina.getName() + " " << alehina.getStatus() + " (tuition):" << alehina.getTuition() << "\n";
        cout << kolmakov.getName() + " " << kolmakov.getStatus() + " (tuition):" << kolmakov.getTuition() << "\n";

        Course optics("Optics", &nilov);
        optics.addTopic("lenses");
        optics.addTopic("geometry of light spreading");
        Course sociology("Sociology", &schpigel);
        sociology.addTopic("social processes");
        sociology.addTopic("inner structure of society");
        sociology.addTopic("impact on masses");
        Course customerPsychology("Customer psychology", &schpigel);
        customerPsychology.addTopic("greetings");
        customerPsychology.addTopic("types of selling stratrgies");

        optics.enrollStudent(&shirov);
        optics.enrollStudent(&alehina);

        kolmakov.enroll(&sociology);
        shirov.enroll(&sociology);

        customerPsychology.enrollStudent(&shirov);
        customerPsychology.enrollStudent(&alehina);

        cout << Professor::getCount() << "\n";
        cout << Student::getStatusSummary() << "\n";
        cout << Course::getCount() << "\n\n";


        vector<Student*> all = {&shirov, &alehina, &kolmakov};
        for (Student* s : all) {
            cout << "\n" << s->getName() << " (" << s->getStatus() << ") tuition: "
                    << s->getTuition() << "\n";
            for (const auto& course : s->getCourse()) {
                cout << "\t" << course->getName() << "(Prof."
                        << course->getProfessor()->getName() << " )" << "\n";
            }
        }
        cout << "\n";
        
        vector<Course*> cor = {&sociology, &optics, &customerPsychology};
        for (Course* c : cor) {
            cout << c->getName() << "(Prof. " << c->getProfessor()->getName() << ")" << "\n";
            cout << "\tTopics:\n";
            for (const auto& topic : c->getTopics()) {
                cout << "\t- " << topic << "\n";
            }
            cout << "\tStudents: " << c->getStudentCount() << "\n";
            for (const auto& s : c->getStudents()) {
                cout << "\t- " << s->getName() << "\n";
            }
            cout << "\n";
        }

        int total = 0;
        for (Student* s : all) {
            total += s->getTuition();
        }
        cout << "Total tuition: " << total << "\n";
    }

    cout << "--- After ---" << "\n\n";
    cout << Professor::getCount() << "\n";
    cout << Student::getStatusSummary() << "\n";
    cout << Course::getCount() << "\n\n";
    
    cout << "--- Add one student ---" << "\n\n";
    BudgetStudent kirov("Kirov", 1800);
    cout << Student::getStatusSummary() << "\n";
}


// g++ -Wall main.cpp Course.cpp Professor.cpp Student.cpp BudgetStudent.cpp PaidStudent.cpp -o lab8