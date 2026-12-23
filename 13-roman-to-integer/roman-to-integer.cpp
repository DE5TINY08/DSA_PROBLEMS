class Solution {
public:
    static inline int32_t romanToInt(const char value) {
        switch (value) {
            case 'I': return 1;
            case 'V': return 5;
            case 'X': return 10;
            case 'L': return 50;
            case 'C': return 100;
            case 'D': return 500;
            case 'M': return 1000;
            default:  return 0;
        }
    }

    int32_t romanToInt(const std::string& str) {
        int32_t result = 0;
        int32_t prev = 0;

        for (size_t i = 0; i < str.size(); ++i) {
            int32_t value = romanToInt(str[i]);
            if (i > 0 && prev < value) {
                result += value - 2 * prev;
            } else {
                result += value;
            }
            prev = value;
        }

        return result;
    }
};