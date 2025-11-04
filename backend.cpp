#include <iostream>
#include <string>
#include <cstdlib>

int main() {
    std::cout << "Content-Type: text/plain\n\n";

    std::string query = std::getenv("QUERY_STRING");
    double grade = -1;
    size_t pos = query.find("grade=");
    if (pos != std::string::npos) {
        std::string gradeStr = query.substr(pos + 6);
        grade = atof(gradeStr.c_str());
    }

    if (grade < 0 || grade > 100) {
        std::cout << "Error: Invalid grade!";
    } else if (grade >= 75) {
        std::cout << "Passed";
    } else {
        std::cout << "Failed";
    }

    return 0;
}
