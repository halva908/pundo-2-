#pragma once
#include <stdexcept>
#include <string>

class FigureException : public std::domain_error {
public:
    FigureException(const std::string& message)
        : std::domain_error(message) {}
};
