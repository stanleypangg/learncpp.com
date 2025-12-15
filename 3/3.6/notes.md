Debugger
- computer program that allows the programmer to control how another program executes and examine the program state while its running
- can help immensely in tracking down semantic errors
- can precisely control execution and view the program's states

Stepping
- name for a set of related debugger features that let us execute our code line by line

Step into
- executes next statement in normal execution path, then pauses execution of the program so we can examing the program's state using debugger

Tip
- stepping through since std::cout is buffered, may not be immediate
- automatic flush wth << std::unitbuf

Step over
- like step into, execute next line of execution oath
- however, doesnt step into function calls and execute the entire function and return control to u 

Step out
- execute all remainnig code in the function currently executed, then returns control to when the function was returned

- if you accidentally step past intended destination, usual thing is to restart

Step back
- rewind last step
- some debuggers have it