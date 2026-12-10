#pragma once
#include <exception>
#include <string>

namespace byeol2649014
{
    class myException : std::exception
    {
        std::string message;
    public:
        myException(const std::string& m = "exception message")
        : message(m){}

        const std::string& getMassage() const { return message; }

    };
}