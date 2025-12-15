Conditionalizing debugging code
- Use a macro to enable/disable debugging
- Use conditional directives 
- Simply comment/uncommon #define to debug
- downside, cannot mispell the macro

Using a logger
- Log: sequential record of events, usually time stamped
- written to a log file on disk
- pro: separated from program output, easily sent to other ppl
- C++ contains an output stream std::clog -> by default writes to same std err stream as std::cerr
- most loggers have a method to reduce writing output to log, making log easier to read -> no need for conditional compilation lines