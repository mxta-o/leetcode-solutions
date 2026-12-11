#include "raindrops.h"

namespace raindrops {

// TODO: add your solution here
    std::string convert(int drops) {
        std::string result = "";
        if((drops % 3 != 0) && (drops % 5 != 0) && (drops % 7 != 0)){
            return std::to_string(drops);
        }
        if(drops % 3 == 0) {
            result += "Pling";
        }
        if(drops % 5 == 0) {
            result += "Plang";
        }
        if(drops % 7 == 0) {
            result += "Plong";
        }
        return result;
    }
}  // namespace raindrops
