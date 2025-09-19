#include <iostream>
#include <string>
#include <exception>

using namespace std;

class binary_conversion_to_int {
private:
    string binary;
    bool binary_or_not = false;
    int number = 0;
public:
    bool check_binary(const string &binary);
    void get_input_and_convert_str_into_intBinary_to_number(const string &binary);
    void print_the_number() const;
};

bool binary_conversion_to_int::check_binary(const string &bin) {
    if (bin.empty()) {
        cout << "!This is not a binary number (empty input)!" << endl;
        binary_or_not = false;
        return false;
    }
    for (char c : bin) {
        if (c != '0' && c != '1') {
            cout << "!This is not a binary number!" << endl;
            binary_or_not = false;
            return false;
        }
    }
    binary_or_not = true;
    return true;
}

void binary_conversion_to_int::get_input_and_convert_str_into_intBinary_to_number(const string &bin) {
    if (!binary_or_not) {
        number = 0;
        
        return;
    }
    try {
        number = stoi(bin, nullptr, 2);
    } catch (const exception &e) {
        cout << "Conversion error: " << e.what() << endl;
        number = 0;
    }
}

void binary_conversion_to_int::print_the_number() const {
    cout << number << endl;
}

int main() {
    
    binary_conversion_to_int bin;
    string input;
    cout << "Enter a binary number: ";
    if (!(cin >> input)) return 1;
    if (!bin.check_binary(input)) return 1;
    bin.get_input_and_convert_str_into_intBinary_to_number(input);
    bin.print_the_number();
    return 0;
}

