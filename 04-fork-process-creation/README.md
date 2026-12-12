# Project 4 — Parent-Child Process Creation using fork()

## 1. What are we building?

In an operating system, a process can create another process. The process that creates another process is called the **Parent Process**, and the newly created process is called the **Child Process**.

In this project, I have implemented a C program to demonstrate:

- Process creation using `fork()`.
- Parent and child processes.
- Return values of `fork()`.
- Independent execution of parent and child processes.

**Real-world example:** Imagine a browser creating a separate process to handle a tab. The original process acts as the parent, while the newly created process acts as the child.

## 2. Understanding fork()

`fork()` is a system call available in Unix-like operating systems that creates a new process.

Its return value helps identify which process is executing:

| Return Value | Meaning |
|---|---|
| Greater than 0 | Parent process receives the child's PID. |
| 0 | Child process receives 0. |
| -1 | Process creation failed. |

### Process Creation Diagram

![Parent and Child Process Diagram](image.png)

## 3. Environment

- **Programming Language:** C
- **Operating System:** Ubuntu (WSL)
- **Compiler:** GCC