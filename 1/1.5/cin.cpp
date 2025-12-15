#include <iostream>
#include <string>

int main() {
    std::cout << "What is your name?: ";
    
    std::string name{};
    std::cin >> name; // character in
    // extraction operator >>, to put input data in a variable
    // no need to put \n after std::cin, as user presses enter key which moves cursor to next line

    std::cout << "Hi " << name << " it's nice to meet you!\n";

    std::cout << "What is your month and date of birth?: ";
    
    
    // best practice to initialize before cin (even though it overwrites)
    int month{};
    int date{};

    // possible to input more than one value on a line
    std::cin >> month >> date;
    std::cout << "Month: " << month << " Date: " << date << '\n';

    /* 
    std::cin is buffered

    recall: two steps to output, writing to a buffer and then flushing data to output device
    insight: data in buffer is process in FIFO order

    inputting data is a similar process
    1. input data is put to end of an input buffer (enter key is also stored as a '\n' character)
    2. extraction operator >> removes characters from the front of the input buffer and converts them
       to a value that is copy-assigned to the associated variable

    multiple extractions can be done on a single input
    ex. inputting 3 4 5

    can be extracted on 3 different cin's

    std::cin >> x;
    std::cin >> y;
    std::cin >> z;

    or something like
    
    std::cin >> x >> y >> z;

    extraction operator takes from bufer one at a time

    buffering separates entering of input from extarction of input
    */

    /*
    how >> works
    1. if std::cin is not in good state, no extraction is attempted and extraction process aborts immediately
    2. leading whitespace characters at front of input buffer is discarded
    3. if buffer is empty, >> waits for more user input and runs 2. again
    4. >> extarcts as many consecutive characters as it can, until it encounters a newline character, or a character that is not valid for the variable it's extracted to
       if no characters could be extracted, variables are just copy assigned 0 (as of C++11), and any future extractions will immediately fail (until std::cin is cleared)
    */
    return 0;
}