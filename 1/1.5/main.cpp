#include <iostream>

int main() {
    // std::cout << "Hello World!"; // cout stands for charcter output

    // // the insertion operator: <<

    // std::cout << 4;

    [[maybe_unused]] int x{ 4 };
    // std::cout << "I have " << x << " dogs" << std::endl;

    /*
    std::cout is buffered
    analogy: ppl lining up for a train, a train arrives and boards limmited amount of passengers
             the next passengers have ot wait for the next train

    similar to how output sent to std::cout is typically processed
    output is sent to console, but typically not sent immediately
    requested output "gets in line" and is stred in a region of membory set aside to collect such requests
    this region of memory is called a buffer, periodically buffer is flushed, meaining data collected
    in the buffer get sent to their destination

    opposite of buffered output is unbuffered output:
    each output request is sent directly to the output device

    writing to buffer is fast, whereas transferring batch of data to output is comparatively slow
    buffering can significantly increase performance by batching multiplt output requests together
    to minimize the number of times output has to be sent t the output device
    */

    /*
    std::endl is often inefficient, it does two jobs
    1. outputs a newline (moves cursor to the next line)
    2. flushes the bufferr
    if we output multiple lines of text ending with std::endl, we get multiple flushes -> slow and uneccesary

    when outputting text to console, we typically don't need to manually flush the output buffer
    using \n moves the cursor to the next line without causing a flush
    */

    std::cout << "endl: this flushes the output buffer" << std::endl;
    std::cout << "\\n: this does not flush the output buffer" << '\n';

    /*
    single counts represent single characters
    even though \n is represented as two symbols, it's treated by the compiler as a single linefeed (LF) character,
    and is thus conventionally single quoted*/

    

    return 0;
}