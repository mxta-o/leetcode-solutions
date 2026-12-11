#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message from the log line
    int cutoff_idx = line.find(" ");
    return line.substr(cutoff_idx + 1);
}

std::string log_level(std::string line) {
    // return the log level
    int cutoff_idx = line.find("]: ");
    return line.substr(1, cutoff_idx - 1);
    
}

std::string reformat(std::string line) {
    // return the reformatted message
    return message(line) + " (" + log_level(line) + ")";
}
}  // namespace log_line
