halt
- flow control statement that terminates the program
- in C++, halts are implemented as functions rather than keywords
- when a program exits normally -> main() returns
    - all local vars and func params are destroyed
    - std::exit() is called

std::exit()
- causes program to terminate normally
- normal termination -> program exited in an expected way
    - does not imply anyting about whether program was successful
- performs number of cleanup functions
    - objs with static storage duration are destroyed
    - other misc file cleanup is done if any files were used
    - control is returned to OS, w/argument passed to std::exit(int) used as the status code

Calling std::exit() explicitly

#include <cstdlib> // for std::exit()
#include <iostream>

void cleanup()
{
    // code here to do any kind of cleanup required
    std::cout << "cleanup!\n";
}

int main()
{
    std::cout << 1 << '\n';
    cleanup();

    std::exit(0); // terminate and return status code 0 to operating system

    // The following statements never execute
    std::cout << 2 << '\n';

    return 0;
}

- statements after call to std::exit() never execute

std::exit()
- does not cleanup any local vars -> can be dangerous if program relies on local variables cleaning themselves up

std::atexit()
- when application exits, modern OSes will generally clean up any mem that the application does not properly clean up itself
- so why bother cleasnup on exit?
    - good habit to avoid mem leaks while app is running
    - other kinds of cleanup that may be necessary for program to behave predictably
        - ex. writting to a file, on exit, we should flush the "buffer" by writing to file
- std::atexit(func) allows you to pass in a funciton that will automatically be called on program termination via std::exit()

#include <cstdlib> // for std::exit()
#include <iostream>

void cleanup()
{
    // code here to do any kind of cleanup required
    std::cout << "cleanup!\n";
}

int main()
{
    // register cleanup() to be called automatically when std::exit() is called
    std::atexit(cleanup); // note: we use cleanup rather than cleanup() since we're not making a function call to cleanup() right now

    std::cout << 1 << '\n';

    std::exit(0); // terminate and return status code 0 to operating system

    // The following statements never execute
    std::cout << 2 << '\n';

    return 0;
}


- note: since std::exit() is called when main() terminates, this will invoke any function registered by std::exit()
- function being registered must take no params and have no return value
- you can register multiple cleanup functions, they will be called in reveres ordder of registration

std::abort and std::terminate
- std::abort() causes function to terminate abnormally
    - program had some kind of unusual runtime error and program doesn't continue to run
    - does not do any cleanup at all
- std::terminate() typically used w/ exceptions
    - can be called explicitly, more often called implicityly when an exception isnt handled
    = by default, std::terminate() calls std::abort()

When should you use a halt
- almost never
- destorying local objects is important and none of the above-mentioned halts clean up local vars
- exceptions are better and safer for handling error cases
- only use if there is no safe/reasonable way to return normally from the main func
