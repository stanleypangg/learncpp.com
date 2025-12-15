breaking a switch
- signify case is finished at end of case to prevent fallthrough into subsequent cases

breaking a loop
- end loop early, execution continues w/next statement after end of loop

break vs return
- break terminates swtich or loop, executioncontinues at first statement after
- return terminates entre function the loop is within, and execution continues at point where func was called

continue
- end curr iteration of a loop w/o terminating whole loop

debate over use of break and continue
- many textbooks argue they make execution flow jump around -> flow of logic harder to follow
- when used well, helps loops more readable by keeping # of nestded blocks down and reducing need for complicated looping logic
- use them when they simplify loop logic

debate over early returns
- many believe should be avoided
- counter-argumnet -> helps function exit as soon as it done, reduces reading unnecesary logic and minimizes need for conditional nested blocks