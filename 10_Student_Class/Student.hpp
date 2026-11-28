#ifndef STUDENT_HPP
#define STUDENT_HPP
#include <string>

class Student {
    public:
        Student(const std::string& n, double st_gpa);

        //Destructor 
        ~Student();

        bool canGraduate() const;
        void printStudentInfo() const;

        static double getRequiredGPA();
        static void setReqiredGPA(double new_gpa);

        static int getTotalStudents();
        static double getTotalGPA();
        
        /* 
        TODO
            1) Create the property to store the total GPA or all students
            2)Create a method which returns an avreagte GPA od all students
        */

    private:
        std::string name;
        double gpa;
        std::string id;

        static double required_gpa; // Graduation requirement
        static int total_students;
        static int next_id;
        static double total_GPA;
};
#endif