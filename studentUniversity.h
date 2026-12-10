#pragma once
#include "student.h"

namespace byeol2649014
{
    class studentUniversity : public student
    {
        std::string major
        void testMajor()
        {
            if(major[0]>='0' && major[0]<=9)
            {
                throw myException{"Invalid Major\n"};
            }
        }
    public:
        studentUniversity(const std::string& n = "no name yet", int d = 1234567, int s = 0, 
            const std::string& m = "no major yet")
        : student{n,d,s}, major{m}
        {
            testMajor();
        }

        void setMajor(const std::string& m) { major=m; testMajor();}
        const std::string& getMajor const() {return major;}

        virtual void print(std::ostream& os = std::cout) const 
        {
            student::print(os);
            os << "Major: " << major << "\n";
        }
        friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s)
        {
            s.print(os);
            return os;
        }
        friend std::istream& operator>>(std::istream& is, studentUniversity& s)
        {
            is >> static_cast<student&>(s);
            std::cout << "Enter the major: ";
            is >> s.major; s.testMajor();
            return is;
        }

    };
}

