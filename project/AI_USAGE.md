# AI Usage – Washing Machine Project

**Course:** ECE 361  
**Project:** Project 8 – Washing Machine

## AI Tools Used

For this project, I used ChatGPT to help me understand the assignment, review programming concepts, troubleshoot problems, and learn how to properly test my program. I also used its code examples and suggestions to better understand how different parts of the project could be implemented.

## How AI Helped Me Understand the Project

- **Understanding the Assignment:** ChatGPT helped me break down the assignment into smaller steps. This made it easier for me to understand the requirements and how the different parts of the washing machine program connected.

- **Finite State Machine (FSM):** ChatGPT helped me understand how the washing machine moves between its different states. I learned how events cause state changes, how the transition table works, and why the machine needs to stop when the door opens during a cycle.

- **Binary Search Tree (BST):** I used ChatGPT to better understand how the binary search tree stores records based on the washing machine state and timestamp. It also helped me understand in-order traversal, tree height, and how to test the number of records after inserting different amounts of data.

- **Event Stack:** ChatGPT helped me understand how the stack keeps track of previous state changes. I learned how last-in, first-out (LIFO) works and why dynamic memory allocation is needed when the stack reaches its maximum capacity.

- **Sensors and Bit Fields:** ChatGPT helped me understand how raw sensor readings are converted into temperature and humidity values. I also learned how bit fields can be used to store the machine state, LED values, and door lock information inside a 32-bit status word.

- **Report Generation:** ChatGPT helped me understand how to find the highest temperatures recorded during the WASH state. I also learned how to handle situations where two temperatures are equal and why the earlier timestamp should come first.

- **Clock and Time Handling:** ChatGPT explained how `time_t`, `gmtime`, and `strftime` work together to calculate and display timestamps. It provided examples of how to organize the clock functions and test situations such as midnight rollover, advancing time by 59 seconds, and moving from February 28 to March 1 in a non-leap year.

- **Testing and Debugging:** One of the biggest things ChatGPT helped me understand was how to properly test my program. It provided suggestions for improving my unit tests and Makefile. I learned how to use `make`, `make test`, and `make clean`, along with how to read compiler warnings and test results.

- **Memory and Sanitizer Testing:** ChatGPT helped me understand the purpose of AddressSanitizer and UndefinedBehaviorSanitizer. I learned how these tools can help detect memory problems and undefined behavior that might not be noticed during normal testing.

- **GitHub:** ChatGPT helped me understand how to organize my project files, commit changes, and push updates to GitHub. I also learned why `.gitignore` is useful for keeping unnecessary compiled files out of the repository.

## Something AI Got Wrong

One thing that needed to be corrected was how the scenario tests were checked in the Makefile. An earlier AI suggestion allowed the scenarios to run without comparing most of their results to the expected outputs.

After reviewing the assignment requirements, I learned that a program running successfully does not always mean its output is correct. The testing process was updated to use `diff -u` to compare the actual results with the expected results.

During my final review, I also learned that additional tests were needed to check the BST count and height after two insertions and to verify the required clock and date rollover behavior. ChatGPT provided code suggestions for these additional tests, which I added and tested in my project.

This helped me understand why it is important to review AI suggestions and compare them with the actual assignment requirements.

## Final Testing and Verification

After making the final improvements, I ran the program and checked the results using the terminal. My final testing results were:

- 309 passing unit tests.
- 8 successful scenario comparisons.
- 317 total passing tests.
- 0 failed tests.
- 0 compiler warnings.
- 0 detected AddressSanitizer or UndefinedBehaviorSanitizer errors.

I also rebuilt the program using the normal compiler settings after completing sanitizer testing.

## What I Learned

Overall, ChatGPT was useful because it helped me understand programming concepts that I was still learning in class. Being able to ask questions, review examples, and get simpler explanations made it easier for me to follow the assignment.

Throughout this project, I learned more about finite state machines, binary search trees, dynamic stacks, sensors, bit fields, time handling, and memory management. I also became more comfortable using the terminal, Makefiles, testing tools, and GitHub.

The biggest thing I learned was that I should always review the code, understand how it works, check the assignment requirements, and test the results instead of assuming that every suggestion from AI is correct.