#pragma once
#include "student.h"

namespace byeol2649014
{
    class studentPtr
    {
        sudent* sPtr;
    public:
        studentPtr(cosnt student s = student{"name", 1234567, 0})
         :sPtr{ new student{s} }{std::cout << "construct\n"}

        ~studentPtr() {delete sPtr;}

        studentPtr(const studentPtr& copy)
        {
            sPtr = copy.sPtr ? new student{*copy.ptr} : nullptr;
        }

        studentPtr& operator=(const studentPtr& copy)
        {
            if(this != &copy)
            {
                delete sPtr;
                sptr = copy.sPtr ? new student{*copy.sPtr} : nullPtr;
            }
            return *this;
        }

        studentPtr(studentPtr&& move) noexcept
        {
            std::cout << "move constructor\n"
            sPtr = move.sPtr;
            move.sPtr = nullPtr;

        }

        studentPtr& opeerator=(studentPtr&& move) noexcept
        {
            if (this != &move)
            {
                delete sPtr;
                sPtr = move.sPtr;
                move.sPtr = nullptr;
            }
            return *this;
        }

        void print() const
        {
            if(sPtr)
                std::cout << *sPtr;
            else
                std:: << "nodata(nullptr)\n;"
        }
        
    };
}